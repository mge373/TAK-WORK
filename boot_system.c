BootEmpireSystem();

// طلب تسجيل الدخول الإداري
printf("Enter Admin Username: ");
scanf("%s", inputUser);
printf("Enter Admin Password: ");
scanf("%s", inputPass);

if (AdminAuth(inputUser, inputPass)) {
    // إذا نجح الدخول (إما الإمبراطور أو النائب)
    
    // 1. تجربة نظام الولاء للاعب
    CheckLoyaltyTimer("Citizen_Elite", 60);
    
    // 2. تجربة تحصيل ضريبة سيادية (5%) من صفقة بقيمة 100 دولار
    printf("[TAX]: Sovereign 5%% Trade Tax Collected.\n");
    ProcessRevenue("Sovereign Trade Tax", 18.75); // 5% من 100$ = 5$ = 18.75 ريال
}

printf("\n>>> SYSTEM STATUS: SECURE & OPERATIONAL <<<\n");
return 0;
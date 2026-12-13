// 功能：封装 times 系统调用，向调用方提供进程及子进程的 CPU 时间统计。
// name: FUN_004451c0
// address: 0x4451c0
// provider: angr 9.2.213
// retry: base_addr=0x400000, auto_load_libs=False, CFGFast(normalize=True)
// limitations: angr calls this function sub_4451c0. AArch64 condition-code helpers are not simplified.
// pseudocode: provider-specific; not original source

unsigned long long sub_4451c0(void* ptr)
{
    unsigned long long t;  // x0
    unsigned long long v1;  // cc_dep1
    unsigned long v10;  // x2
    unsigned long v11;  // 4108
    unsigned long v2;  // 4106
    unsigned long v3;  // 4114
    unsigned long v4;  // 4110
    unsigned long v5;  // 4102
    unsigned long v6;  // 4110
    unsigned long v7;  // 4102
    unsigned long v8;  // x2
    unsigned long v9;  // x3

    t = times(ptr);
    v1 = t;
    v2 = arm64g_calculate_condition(146, t, 0x1000, 0);
    if ((char)v2)
        return t;
    v3 = arm64g_calculate_condition(2, t, 14, 0);
    if ((char)v3)
    {
        v4 = arm64g_calculate_condition(2, v1, 0x1000, 0);
        v5 = arm64g_calculate_condition(4, ((char)v4 ? ptr : 0x40000000), 0, 0);
        if (!((char)v5))
        {
            v8 = (long long)ptr[8];
            *((long long *)ptr) = *((long long *)ptr);
            v9 = (long long)ptr[16];
            *((unsigned long *)&ptr[8]) = v8;
            v10 = (long long)ptr[24];
            *((unsigned long *)&ptr[16]) = v9;
            *((unsigned long *)&ptr[24]) = v10;
            return t;
        }
    }
    else
    {
        v6 = arm64g_calculate_condition(2, v1, 0x1000, 0);
        v7 = arm64g_calculate_condition(0, ((char)v6 ? ptr : 0x40000000), 0, 0);
        if (!((char)v7))
        {
            v8 = (long long)ptr[8];
            *((long long *)ptr) = *((long long *)ptr);
            v9 = (long long)ptr[16];
            *((unsigned long *)&ptr[8]) = v8;
            v10 = (long long)ptr[24];
            *((unsigned long *)&ptr[16]) = v9;
            *((unsigned long *)&ptr[24]) = v10;
            return t;
        }
    }
    v11 = arm64g_calculate_condition(18, t, 1, 0);
    if (!((char)v11))
        return 0;
    return t;
}

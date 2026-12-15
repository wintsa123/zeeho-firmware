// 功能：通过 times 系统调用读取进程及子进程的 CPU 时间，并处理返回值。
// name: times
// address: 0x19d3f8
// provider: angr 9.2.213
// retry: base_addr=0x100000, auto_load_libs=False, CFGFast(normalize=True)
// limitations: AArch64 condition-code helpers are not simplified. The system call is represented as a kernel function.
// pseudocode: provider-specific; not original source

unsigned long long times(void* ptr)
{
    unsigned long long t;  // x0
    unsigned long long v1;  // cc_dep1
    unsigned long v10;  // 4108
    unsigned long v2;  // 4106
    unsigned long v3;  // 4110
    unsigned long v4;  // 4102
    unsigned long v5;  // 4110
    unsigned long v6;  // 4102
    unsigned long v7;  // x2
    unsigned long v8;  // x3
    unsigned long v9;  // x2

    t = ::cle##kernel::times(ptr);
    v1 = t;
    v2 = arm64g_calculate_condition(146, t, 0x1000, 0);
    if ((char)v2)
        return t;
    if (ptr)
    {
        v3 = arm64g_calculate_condition(18, v1, 0x1000, 0);
        v4 = arm64g_calculate_condition(2, ((char)v3 ? t : 0), ((char)v3 ? 14 : 0), 0);
        if ((char)v4)
            goto LABEL_19d424;
    }
    else
    {
        v5 = arm64g_calculate_condition(18, v1, 0x1000, 0);
        v6 = arm64g_calculate_condition(0, ((char)v5 ? t : 0), ((char)v5 ? 14 : 0), 0);
        if ((char)v6)
        {
LABEL_19d424:
            v7 = (long long)ptr[8];
            *((long long *)ptr) = *((long long *)ptr);
            v8 = (long long)ptr[16];
            *((unsigned long *)&ptr[8]) = v7;
            v9 = (long long)ptr[24];
            *((unsigned long *)&ptr[16]) = v8;
            *((unsigned long *)&ptr[24]) = v9;
        }
    }
    v10 = arm64g_calculate_condition(18, t, 1, 0);
    if (!((char)v10))
        return 0;
    return t;
}

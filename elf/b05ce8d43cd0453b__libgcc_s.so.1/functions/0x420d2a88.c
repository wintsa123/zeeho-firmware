// 功能：返回表达式 (ulonglong)param_2 * (ulonglong)param_1 + 0x8000 >> 0x10 的值。
// 名称：__gnu_mulusa3
// 地址：0x420d2a88
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2f98) */

ulonglong __gnu_mulusa3(uint param_1,uint param_2)

{
  return (ulonglong)param_2 * (ulonglong)param_1 + 0x8000 >> 0x10;
}

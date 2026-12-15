// 功能：返回表达式 (longlong)param_2 * (longlong)param_1 + 0x40000000 >> 0x1f 的值。
// 名称：__gnu_mulsq3
// 地址：0x420d2a20
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2b18) */

longlong __gnu_mulsq3(int param_1,int param_2)

{
  return (longlong)param_2 * (longlong)param_1 + 0x40000000 >> 0x1f;
}

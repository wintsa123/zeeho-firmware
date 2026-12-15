// 功能：返回表达式 (ulonglong)param_1 << 0x20 的值。
// 名称：__gnu_satfractunssiuda
// 地址：0x420d855c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractunssiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}

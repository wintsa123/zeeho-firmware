// 功能：返回表达式 (ulonglong)(uint)(param_1 << 0x1f) << 0x20 的值。
// 名称：__gnu_fracthidq
// 地址：0x420d5170
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_fracthidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}

// 功能：返回表达式 (ulonglong)(uint)(param_1 << 0x10) << 0x20 的值。
// 名称：__gnu_fractuhqudq2
// 地址：0x420d4d68
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_fractuhqudq2(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x10) << 0x20;
}

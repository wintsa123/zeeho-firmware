// 功能：返回表达式 (uint)(0.0 < param_1 * 256.0) * (int)(param_1 * 256.0) 的值。
// 名称：__gnu_fractsfuha
// 地址：0x420d5374
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractsfuha(float param_1)

{
  return (uint)(0.0 < param_1 * 256.0) * (int)(param_1 * 256.0);
}

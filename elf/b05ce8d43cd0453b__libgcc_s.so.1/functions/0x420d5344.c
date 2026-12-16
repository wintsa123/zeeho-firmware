// 功能：实现 __gnu_fractsfusq：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_fractsfusq
// 地址：0x420d5344
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractsfusq(float param_1)

{
  return (uint)(0.0 < param_1 * 4.2949673e+09) * (int)(param_1 * 4.2949673e+09);
}

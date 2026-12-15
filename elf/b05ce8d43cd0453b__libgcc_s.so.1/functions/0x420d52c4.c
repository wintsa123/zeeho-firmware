// 功能：将调用转交给 __fixsfdi。
// 名称：__gnu_fractsfdq
// 地址：0x420d52c4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __gnu_fractsfdq(float param_1)

{
  __fixsfdi(param_1 * 9.223372e+18);
  return;
}

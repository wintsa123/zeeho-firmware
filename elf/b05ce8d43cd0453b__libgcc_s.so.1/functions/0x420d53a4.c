// 功能：将调用转交给 __aeabi_f2ulz。
// 名称：__gnu_fractsfuda
// 地址：0x420d53a4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __gnu_fractsfuda(float param_1)

{
  __aeabi_f2ulz(param_1 * 4.2949673e+09);
  return;
}

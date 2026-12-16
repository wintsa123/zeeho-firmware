// 功能：实现 __gnu_fractdqdf：处理相关业务逻辑；调用 __floatdidf，返回处理结果。
// 名称：__gnu_fractdqdf
// 地址：0x420d4930
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractdqdf(void)

{
  double dVar1;

  dVar1 = (double)__floatdidf();
  return SUB84(dVar1 * 1.0842021724855044e-19,0);
}

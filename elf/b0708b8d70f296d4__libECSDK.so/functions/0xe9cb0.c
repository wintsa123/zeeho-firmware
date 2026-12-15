// 功能：通过过程链接表转发对 ceil 的调用。
// 名称：ceil
// 地址：0xe9cb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double ceil(double __x)

{
  double dVar1;

  dVar1 = ceil(__x);
  return dVar1;
}

// 功能：通过过程链接表转发对 std::max 的调用。
// 名称：max<double>
// 地址：0x2eee84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double * std::max<double>(double *param_1,double *param_2)

{
  double *pdVar1;

  pdVar1 = max<double>(param_1,param_2);
  return pdVar1;
}

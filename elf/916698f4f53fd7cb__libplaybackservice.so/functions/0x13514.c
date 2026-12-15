// 功能：通过过程链接表转发对 Parameter::readDouble 的调用。
// 名称：readDouble
// 地址：0x13514
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::readDouble(double *param_1)

{
  readDouble(param_1);
  return;
}

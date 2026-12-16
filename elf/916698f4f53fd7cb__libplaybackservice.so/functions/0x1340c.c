// 功能：通过过程链接表转发对 Parameter::writeBool 的调用。
// 名称：writeBool
// 地址：0x1340c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::writeBool(bool param_1)

{
  writeBool(param_1);
  return;
}

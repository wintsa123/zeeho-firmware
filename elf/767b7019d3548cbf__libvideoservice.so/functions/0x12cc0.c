// 功能：通过过程链接表转发对 Parameter::writeByte 的调用。
// 名称：writeByte
// 地址：0x12cc0
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::writeByte(uchar param_1)

{
  writeByte(param_1);
  return;
}

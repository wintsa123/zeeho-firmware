// 功能：通过过程链接表转发对 Parameter::readString 的调用。
// 名称：readString
// 地址：0x134f0
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::readString(void)

{
  readString();
  return;
}

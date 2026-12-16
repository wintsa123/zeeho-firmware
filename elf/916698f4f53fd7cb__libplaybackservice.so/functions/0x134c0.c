// 功能：通过过程链接表转发对 Parameter::writeLongLong 的调用。
// 名称：writeLongLong
// 地址：0x134c0
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::writeLongLong(longlong param_1)

{
  writeLongLong(param_1);
  return;
}

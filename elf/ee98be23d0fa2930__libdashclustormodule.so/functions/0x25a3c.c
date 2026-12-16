// 功能：通过过程链接表转发对 BlueToothModule::btGetLocalAddress 的调用。
// 名称：btGetLocalAddress
// 地址：0x25a3c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btGetLocalAddress(QByteArray *param_1)

{
  btGetLocalAddress(param_1);
  return;
}

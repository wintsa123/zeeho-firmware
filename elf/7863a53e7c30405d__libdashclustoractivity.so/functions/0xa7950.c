// 功能：通过过程链接表转发对 MCUCOMModule::mcucom_set_system_send 的调用。
// 名称：mcucom_set_system_send
// 地址：0xa7950
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MCUCOMModule::mcucom_set_system_send(ushort param_1)

{
  mcucom_set_system_send(param_1);
  return;
}

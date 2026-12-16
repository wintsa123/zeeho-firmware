// 功能：通过过程链接表转发对 MCUCOMModule::mcucom_send_cfwordfun 的调用。
// 名称：mcucom_send_cfwordfun
// 地址：0x17d20
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MCUCOMModule::mcucom_send_cfwordfun(void)

{
  mcucom_send_cfwordfun();
  return;
}

// 功能：断开 AVRCP 封面传输远端连接：已连接时调用 goep_client_disconnect。
// 名称：coverart_disconnect_remote
// 地址：0x48da8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint coverart_disconnect_remote(uint param_1)

{
  bool bVar1;

  if (DAT_00126c48 < 3) {
    return param_1;
  }
  bVar1 = 1 < DAT_00162f00;
  if (bVar1) {
    goep_client_disconnect(DAT_00162f04);
  }
  return (uint)bVar1;
}

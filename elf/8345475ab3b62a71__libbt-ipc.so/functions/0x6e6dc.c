// 功能：BIP 客户端断开：在已连接状态调用 GOEP 客户端断开流程并重置本地状态。
// 名称：lib_bip_client_disconnect
// 地址：0x6e6dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool lib_bip_client_disconnect(void)

{
  bool bVar1;

  bVar1 = 1 < DAT_00162f00;
  if (bVar1) {
    goep_client_disconnect(DAT_00162f04);
  }
  return bVar1;
}

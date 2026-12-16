// 功能：断开 PBAP 连接：取消定时器并调用 lib_pbap_client_disconnect，异常状态记录日志。
// 名称：btAPI_PBAPC_Disconnect
// 地址：0x4f2d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_PBAPC_Disconnect(void)

{
  undefined4 uVar1;
  int iVar2;

  bw_debug(0,"btAPI_PBAPC_Disconnect,state %d",DAT_001393d8);
  MessageCancel(0x47);
  MessageCancel(0x48);
  uVar1 = MessageCancel(0x46);
  if (DAT_001393d8 == 4) {
    uVar1 = 0x50;
    DAT_001393eb = 1;
  }
  else {
    if (2 < DAT_001393d8) {
      DAT_001393fc = 0;
      iVar2 = lib_pbap_client_disconnect(uVar1);
      if (iVar2 == 0) {
        return 0x51;
      }
      DAT_001393ef = 1;
      return 0x50;
    }
    if (DAT_001393d8 == 2) {
      bw_debug(0,"pbapc disconnect unnormal");
      lib_pbap_client_disconnect();
      return 0x53;
    }
    uVar1 = 0x53;
  }
  return uVar1;
}

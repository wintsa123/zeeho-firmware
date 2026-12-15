// 功能：中止 PBAP 下载：取消相关定时器/上报状态并调用 lib_pbap_client_abort。
// 名称：btAPI_PBAPC_Abort
// 地址：0x4f21c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_PBAPC_Abort(void)

{
  undefined4 uVar1;

  bw_debug(0,"btAPI_PBAPC_Abort,state %d",DAT_001393d8);
  MessageCancel(0x47);
  MessageCancel(0x48);
  MessageCancel(0x46);
  if (DAT_001393d8 == 4) {
    uVar1 = 0x50;
    DAT_001393ea = 1;
  }
  else if (DAT_001393d8 == 3) {
    if (DAT_001393f4 == 1) {
      AT_INDICATE(0x3e,",%u\r\n");
    }
    else {
      AT_INDICATE(0x3f,",%u\r\n",1);
    }
    lib_pbap_client_abort();
    uVar1 = 0x50;
  }
  else {
    uVar1 = 0x53;
  }
  return uVar1;
}

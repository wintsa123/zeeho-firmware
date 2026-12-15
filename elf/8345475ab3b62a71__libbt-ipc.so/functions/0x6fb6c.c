// 功能：PBAP 客户端查询当前是否可发送：不可发送时主动请求 GOEP 发送机会并返回 0，可发送返回非零。
// 名称：lib_pbap_client_socket_can_send
// 地址：0x6fb6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* lib_pbap_client_socket_can_send() */

int lib_pbap_client_socket_can_send(void)

{
  int iVar1;

  iVar1 = goep_client_can_send(DAT_001722a4);
  if (iVar1 == 0) {
    goep_client_request_can_send_now(DAT_001722a4);
    return 0;
  }
  return iVar1;
}

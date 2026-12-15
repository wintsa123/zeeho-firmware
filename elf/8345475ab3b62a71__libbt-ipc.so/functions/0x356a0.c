// 功能：恢复出厂设置：发送 AT+RESTORE 命令并返回失败标志。
// 名称：BTSrv_factoryReset
// 地址：0x356a0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_factoryReset(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTSrv_factoryReset");
  uVar1 = send_at_cmd("%s","AT+RESTORE");
  return uVar1 >> 0x1f;
}

// 功能：启动蓝牙自动回连：发送 AT+HFPCFG 开启命令并返回结果符号位。
// 名称：BTSrv_startAutoConnection
// 地址：0x347d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_startAutoConnection(void)

{
  uint uVar1;
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_startAutoConnection",in_r3,in_r3);
  uVar1 = send_at_cmd(&DAT_000939ac,"AT+HFPCFG");
  return uVar1 >> 0x1f;
}

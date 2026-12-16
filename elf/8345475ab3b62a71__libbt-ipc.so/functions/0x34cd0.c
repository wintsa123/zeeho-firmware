// 功能：对指定蓝牙地址发起 HFP 配对/连接，发送 AT+HFPCONN 命令并返回失败标志位。
// 名称：BTSrv_createBond
// 地址：0x34cd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_createBond(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s","BTSrv_createBond",uVar1);
  uVar1 = bd_addr_to_str(param_1);
  uVar2 = send_at_cmd("%s=%s","AT+HFPCONN",uVar1);
  return uVar2 >> 0x1f;
}

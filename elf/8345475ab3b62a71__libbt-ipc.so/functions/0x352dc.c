// 功能：按 profile 类型向指定地址发起连接：0/6 发 AT+HFPCONN、2 发 AT+A2DPCONN、3 发 AT+IAPCONN，类型 1 直接成功，未知类型返回 1。
// 名称：BTSrv_connect
// 地址：0x352dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_connect(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s,%d","BTSrv_connect",uVar1,param_2);
  switch(param_2) {
  case 0:
  case 6:
    uVar1 = bd_addr_to_str(param_1);
    uVar2 = send_at_cmd("%s=%s","AT+HFPCONN",uVar1);
    return uVar2 >> 0x1f;
  case 1:
    return 0;
  case 2:
    uVar1 = bd_addr_to_str(param_1);
    uVar2 = send_at_cmd("%s=%s","AT+A2DPCONN",uVar1);
    return uVar2 >> 0x1f;
  case 3:
    uVar1 = bd_addr_to_str(param_1);
    uVar2 = send_at_cmd("%s=%s","AT+IAPCONN",uVar1);
    return uVar2 >> 0x1f;
  default:
    return 1;
  }
}

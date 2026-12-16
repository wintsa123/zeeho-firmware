// 功能：设置拒绝指定地址连接的接口占位实现，仅打印日志并返回 0。
// 名称：BTSrv_setDenyConnection
// 地址：0x35614
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_setDenyConnection(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s,%d","BTSrv_setDenyConnection",uVar1,param_2);
  return 0;
}

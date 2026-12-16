// 功能：查询 IAP 当前是否可发送数据（已连接且串口允许发送）。
// 名称：iap_can_send
// 地址：0x4e18c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool iap_can_send(void)

{
  int iVar1;

  if (DAT_001372b8 == 3) {
    iVar1 = lib_serial_port_can_send(DAT_001372c4);
    return iVar1 != 0;
  }
  return false;
}

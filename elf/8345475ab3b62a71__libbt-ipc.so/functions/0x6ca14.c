// 功能：获取当前 RFCOMM 底层 L2CAP 出向缓冲区指针。
// 名称：rfcomm_get_outgoing_buffer
// 地址：0x6ca14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int rfcomm_get_outgoing_buffer(void)

{
  int iVar1;

  iVar1 = l2cap_get_outgoing_buffer();
  return iVar1 + 4;
}

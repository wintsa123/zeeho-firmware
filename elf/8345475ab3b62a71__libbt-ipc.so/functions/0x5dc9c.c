// 功能：请求发送厂商自定义 HCI 命令，置位 HCI 栈待处理标志 0x02 后运行状态机。
// 名称：lib_hci_request_send_vendor_cmd
// 地址：0x5dc9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hci_request_send_vendor_cmd(void)

{
  *(uint *)(DAT_00159b68 + 0x34c) = *(uint *)(DAT_00159b68 + 0x34c) | 2;
  FUN_00058010();
  return;
}

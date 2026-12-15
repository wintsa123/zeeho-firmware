// 功能：按连接句柄查询对端地址：在连接链表中找到对应记录后把 6 字节 BD_ADDR 和地址类型写入输出参数。
// 名称：lib_gap_get_addr_by_handle
// 地址：0x5aeb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_get_addr_by_handle(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = hci_connection_for_handle();
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 4);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar1 + 8);
  }
  return;
}

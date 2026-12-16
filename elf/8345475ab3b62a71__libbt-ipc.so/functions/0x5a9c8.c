// 功能：返回表达式 *(undefined4 *)(DAT_00159b68 + 0x70) 的值。
// 名称：hci_get_state
// 地址：0x5a9c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hci_get_state(void)

{
  return *(undefined4 *)(DAT_00159b68 + 0x70);
}

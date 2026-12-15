// 功能：返回表达式 *(undefined2 *)(*(int *)(param_1 + 0x18c) + 0x80) 的值。
// 名称：ohci_get_frame
// 地址：0x10248
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined2 ohci_get_frame(int param_1)

{
  return *(undefined2 *)(*(int *)(param_1 + 0x18c) + 0x80);
}

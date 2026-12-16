// 功能：通过过程链接表转发对 nlmsg_free 的调用。
// 名称：nlmsg_free
// 地址：0x190a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void nlmsg_free(void)

{
  nlmsg_free();
  return;
}

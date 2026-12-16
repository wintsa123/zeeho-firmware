// 功能：返回表达式 *(undefined2 *)(DAT_00159b68 + 0x6a4) 的值。
// 名称：hci_get_sco_voice_setting
// 地址：0x57a88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined2 hci_get_sco_voice_setting(void)

{
  return *(undefined2 *)(DAT_00159b68 + 0x6a4);
}

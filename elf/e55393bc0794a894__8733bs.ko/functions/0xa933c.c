// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0xa388) 的值。
// 名称：hal_btcoex_IsBtExist
// 地址：0xa933c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_IsBtExist(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0xa388);
}

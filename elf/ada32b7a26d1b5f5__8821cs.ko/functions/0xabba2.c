// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x83b0) 的值。
// 名称：hal_btcoex_IsBtExist
// 地址：0xabba2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_IsBtExist(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x83b0);
}

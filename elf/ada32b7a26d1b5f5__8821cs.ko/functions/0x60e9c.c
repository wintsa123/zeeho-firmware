// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x782) 的值。
// 名称：rtw_btcoex_get_chip_type
// 地址：0x60e9c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_btcoex_get_chip_type(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x782);
}

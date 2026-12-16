// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x4a6) 的值。
// 名称：rtw_btcoex_get_chip_type
// 地址：0x60804
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_btcoex_get_chip_type(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x4a6);
}

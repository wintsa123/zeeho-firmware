// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x3e6a) 的值。
// 名称：rtw_btcoex_get_pg_single_ant_path
// 地址：0x60824
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_btcoex_get_pg_single_ant_path(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x3e6a);
}

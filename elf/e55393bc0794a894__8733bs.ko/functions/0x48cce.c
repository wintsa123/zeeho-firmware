// 功能：返回表达式 param_1 == 0x7f 的值。
// 名称：rtw_chplan_ids_is_world_wide
// 地址：0x48cce
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_chplan_ids_is_world_wide(int param_1)

{
  return param_1 == 0x7f;
}

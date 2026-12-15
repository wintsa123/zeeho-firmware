// 功能：返回表达式 (param_2 & *(byte *)(*(int *)(param_1 + 0x4558) + 0x10419)) != 0 的值。
// 名称：hal_chk_wl_func
// 地址：0x9a046
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool hal_chk_wl_func(int param_1,byte param_2)

{
  return (param_2 & *(byte *)(*(int *)(param_1 + 0x4558) + 0x10419)) != 0;
}

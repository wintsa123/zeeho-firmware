// 功能：返回表达式 (byte)(*(char *)(param_1 + 0x463) + 2U) < 0x27 的值。
// 名称：phydm_re_search_condition
// 地址：0xdadcc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phydm_re_search_condition(int param_1)

{
  return (byte)(*(char *)(param_1 + 0x463) + 2U) < 0x27;
}

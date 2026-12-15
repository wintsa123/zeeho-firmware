// 功能：返回表达式 param_1 & theAPP._4_2_ 的值。
// 名称：app_get_state
// 地址：0x38a7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

ushort app_get_state(ushort param_1)

{
  return param_1 & theAPP._4_2_;
}

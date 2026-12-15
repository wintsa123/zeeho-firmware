// 功能：返回表达式 *param_1 >> 3 的值。
// 名称：de_get_element_type
// 地址：0x61460
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

byte de_get_element_type(byte *param_1)

{
  return *param_1 >> 3;
}

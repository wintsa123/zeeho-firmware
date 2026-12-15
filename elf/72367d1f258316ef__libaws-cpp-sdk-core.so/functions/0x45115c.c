// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：aws_hpack_get_dynamic_table_num_elements
// 地址：0x45115c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hpack_get_dynamic_table_num_elements(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}

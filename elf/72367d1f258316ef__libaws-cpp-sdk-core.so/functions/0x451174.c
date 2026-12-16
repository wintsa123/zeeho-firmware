// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：aws_hpack_get_dynamic_table_max_size
// 地址：0x451174
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hpack_get_dynamic_table_max_size(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}

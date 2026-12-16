// 功能：调用 aws_hash_table_get_entry_count 并返回其结果。
// 名称：aws_profile_collection_get_section_count
// 地址：0x54c158
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_profile_collection_get_section_count(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = aws_hash_table_get_entry_count((param_2 + 2) * 4 + param_1);
  return uVar1;
}

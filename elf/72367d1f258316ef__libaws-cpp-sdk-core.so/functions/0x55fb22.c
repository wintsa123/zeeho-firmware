// 功能：调用 aws_linked_hash_table_find 并返回其结果。
// 名称：aws_cache_base_default_find
// 地址：0x55fb22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_cache_base_default_find(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = aws_linked_hash_table_find(param_1 + 8,param_2,param_3);
  return uVar1;
}

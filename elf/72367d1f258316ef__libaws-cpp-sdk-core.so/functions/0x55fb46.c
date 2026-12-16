// 功能：调用 aws_linked_hash_table_remove 并返回其结果。
// 名称：aws_cache_base_default_remove
// 地址：0x55fb46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_cache_base_default_remove(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_linked_hash_table_remove(param_1 + 8,param_2);
  return uVar1;
}

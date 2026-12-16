// 功能：调用 aws_linked_hash_table_find_and_move_to_back 并返回其结果。
// 名称：FUN_0056a4da
// 地址：0x56a4da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056a4da(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = aws_linked_hash_table_find_and_move_to_back(param_1 + 8,param_2,param_3);
  return uVar1;
}

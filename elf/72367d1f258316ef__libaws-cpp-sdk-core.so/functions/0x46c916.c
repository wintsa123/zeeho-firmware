// 功能：调用 aws_hash_byte_cursor_ptr_ignore_case 并返回其结果。
// 名称：FUN_0046c916
// 地址：0x46c916
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0046c916(undefined4 param_1)

{
  undefined8 uVar1;

  uVar1 = aws_hash_byte_cursor_ptr_ignore_case(param_1);
  return uVar1;
}

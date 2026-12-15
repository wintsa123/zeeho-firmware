// 功能：调用 aws_byte_cursor_split_on_char_n 并返回其结果。
// 名称：aws_byte_cursor_split_on_char
// 地址：0x55c27c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_cursor_split_on_char(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = aws_byte_cursor_split_on_char_n(param_1,param_2,0,param_3);
  return uVar1;
}

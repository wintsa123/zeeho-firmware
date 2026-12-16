// 功能：调用 aws_byte_cursor_eq 并返回其结果。
// 名称：aws_endpoints_byte_cursor_eq
// 地址：0x5550f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_byte_cursor_eq(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_byte_cursor_eq(param_1,param_2);
  return uVar1;
}

// 功能：调用 aws_translate_and_raise_io_error_or 并返回其结果。
// 名称：aws_translate_and_raise_io_error
// 地址：0x563198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_translate_and_raise_io_error(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_translate_and_raise_io_error_or(param_1,0x2e);
  return uVar1;
}

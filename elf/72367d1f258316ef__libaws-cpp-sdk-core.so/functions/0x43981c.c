// 功能：通用错误抛出辅助：调用 aws_raise_error_private 设置传入错误码并返回 -1
// 名称：FUN_0043981c
// 地址：0x43981c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0043981c(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

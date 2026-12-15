// 功能：错误抛出辅助：调用 aws_raise_error_private 设置传入错误码并返回 -1
// 名称：FUN_00450dc4
// 地址：0x450dc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00450dc4(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

// 功能：日志格式错误返回辅助：以 param_1 错误码调用 aws_raise_error_private 并返回 -1
// 名称：FUN_005781c4
// 地址：0x5781c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005781c4(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

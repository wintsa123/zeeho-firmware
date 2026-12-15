// 功能：错误上报桩：调用 aws_raise_error_private(param_1) 并返回 -1，用于输入流回调异常转换。
// 名称：FUN_003ff308
// 地址：0x3ff308
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003ff308(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

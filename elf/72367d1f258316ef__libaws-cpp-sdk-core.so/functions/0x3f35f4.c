// 功能：错误上报桩：调用 aws_raise_error_private(param_1) 并返回 -1，用于参数/容量错误路径。
// 名称：FUN_003f35f4
// 地址：0x3f35f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f35f4(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

// 功能：设置 AWS 错误码并返回 -1 的辅助函数。
// 名称：FUN_0041ee64
// 地址：0x41ee64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041ee64(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

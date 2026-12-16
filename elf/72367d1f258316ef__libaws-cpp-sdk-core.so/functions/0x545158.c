// 功能：ECC 错误出口：调用 aws_raise_error_private 登记错误并返回 -1；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00545158
// 地址：0x545158
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00545158(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

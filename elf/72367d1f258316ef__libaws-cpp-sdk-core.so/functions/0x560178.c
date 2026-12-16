// 功能：错误包装辅助：调用私有错误上报函数设置错误码并固定返回 -1。
// 名称：FUN_00560178
// 地址：0x560178
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00560178(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

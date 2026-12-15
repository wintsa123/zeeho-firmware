// 功能：错误包装辅助：调用 aws_raise_error_private 记录错误码并固定返回 -1。
// 名称：FUN_00559fc8
// 地址：0x559fc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00559fc8(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

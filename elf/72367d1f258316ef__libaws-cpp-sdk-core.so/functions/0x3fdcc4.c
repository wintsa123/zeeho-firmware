// 功能：数组列表错误上报：调用 aws_raise_error_private 设置线程错误码并返回 -1，作为 add_list 校验失败统一出口。
// 名称：FUN_003fdcc4
// 地址：0x3fdcc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003fdcc4(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

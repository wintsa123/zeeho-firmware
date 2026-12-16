// 功能：XML 数组列表错误返回辅助：以 param_1 错误码调用 aws_raise_error_private 并返回 -1
// 名称：FUN_00571dd4
// 地址：0x571dd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00571dd4(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

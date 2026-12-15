// 功能：将入参交给 aws_raise_error_private 设置线程错误后固定返回 -1
// 名称：FUN_0046f5d8
// 地址：0x46f5d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046f5d8(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

// 功能：错误上报包装辅助：把传入错误码交给 aws_raise_error_private 记录到线程错误状态，并统一返回 -1。
// 名称：FUN_00569344
// 地址：0x569344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00569344(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

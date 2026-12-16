// 功能：调用 aws_future_impl_new_pointer_with_release 并返回其结果。
// 名称：aws_future_http_message_new
// 地址：0x44f896
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_http_message_new(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_future_impl_new_pointer_with_release(param_1,aws_http_message_release);
  return uVar1;
}

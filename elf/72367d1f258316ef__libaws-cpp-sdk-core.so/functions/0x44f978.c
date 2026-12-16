// 功能：调用 aws_future_impl_get_error 并返回其结果。
// 名称：aws_future_http_message_get_error
// 地址：0x44f978
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_http_message_get_error(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_future_impl_get_error(param_1);
  return uVar1;
}

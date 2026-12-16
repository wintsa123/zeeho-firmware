// 功能：将调用转交给 aws_http_message_release。
// 名称：aws_http_message_destroy
// 地址：0x44eda0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_message_destroy(undefined4 param_1)

{
  aws_http_message_release(param_1);
  return;
}

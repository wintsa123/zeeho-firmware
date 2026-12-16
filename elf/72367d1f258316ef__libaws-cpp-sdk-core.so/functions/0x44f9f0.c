// 功能：将调用转交给 aws_future_impl_register_channel_callback。
// 名称：aws_future_http_message_register_channel_callback
// 地址：0x44f9f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_future_http_message_register_channel_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  aws_future_impl_register_channel_callback(param_1,param_2,param_3,param_4);
  return;
}

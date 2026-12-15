// 功能：将调用转交给 aws_input_stream_release。
// 名称：aws_input_stream_destroy
// 地址：0x46e154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_input_stream_destroy(undefined4 param_1)

{
  aws_input_stream_release(param_1);
  return;
}

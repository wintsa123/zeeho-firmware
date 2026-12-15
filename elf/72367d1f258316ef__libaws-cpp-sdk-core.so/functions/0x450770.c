// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：aws_http_stream_update_window
// 地址：0x450770
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_stream_update_window(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 4))(param_1,param_2);
  return;
}

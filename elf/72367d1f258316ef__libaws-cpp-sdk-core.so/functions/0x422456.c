// 功能：返回表达式 *(int *)(param_1 + 0x3c) != 0 的值。
// 名称：aws_http_connection_is_server
// 地址：0x422456
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_http_connection_is_server(int param_1)

{
  return *(int *)(param_1 + 0x3c) != 0;
}

// 功能：判断 socket 当前是否处于打开状态
// 名称：aws_socket_is_open
// 地址：0x466e42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_socket_is_open(int param_1)

{
  return ~*(uint *)(param_1 + 0xf8) >> 0x1f;
}

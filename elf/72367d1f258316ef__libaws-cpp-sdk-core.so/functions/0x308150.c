// 功能：通过过程链接表转发对 aws_socket_close 的调用。
// 名称：aws_socket_close
// 地址：0x308150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_socket_close(void)

{
  aws_socket_close();
  return;
}

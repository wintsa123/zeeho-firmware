// 功能：通过过程链接表转发对 aws_message_pool_init 的调用。
// 名称：aws_message_pool_init
// 地址：0x2ef400
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_message_pool_init(void)

{
  aws_message_pool_init();
  return;
}

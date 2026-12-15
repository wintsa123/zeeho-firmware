// 功能：通过过程链接表转发对 aws_memory_pool_release 的调用。
// 名称：aws_memory_pool_release
// 地址：0x310974
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_memory_pool_release(void)

{
  aws_memory_pool_release();
  return;
}

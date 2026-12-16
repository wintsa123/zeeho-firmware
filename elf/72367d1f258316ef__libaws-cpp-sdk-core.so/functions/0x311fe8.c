// 功能：通过过程链接表转发对 aws_mutex_lock 的调用。
// 名称：aws_mutex_lock
// 地址：0x311fe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_mutex_lock(void)

{
  aws_mutex_lock();
  return;
}

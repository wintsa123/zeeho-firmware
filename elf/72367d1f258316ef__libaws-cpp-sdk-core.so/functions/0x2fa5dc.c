// 功能：通过过程链接表转发对 aws_mem_release 的调用。
// 名称：aws_mem_release
// 地址：0x2fa5dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_mem_release(void)

{
  aws_mem_release();
  return;
}

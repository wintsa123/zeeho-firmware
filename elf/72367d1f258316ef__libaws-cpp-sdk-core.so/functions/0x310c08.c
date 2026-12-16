// 功能：通过过程链接表转发对 aws_shared_library_init 的调用。
// 名称：aws_shared_library_init
// 地址：0x310c08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_shared_library_init(void)

{
  aws_shared_library_init();
  return;
}

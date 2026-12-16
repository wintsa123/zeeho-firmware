// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<aws_host_address>
// 地址：0x2f649c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<aws_host_address>::destroy<aws_host_address>
               (aws_host_address *param_1)

{
  destroy<aws_host_address>(param_1);
  return;
}

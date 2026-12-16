// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::allocate 的调用。
// 名称：allocate
// 地址：0x30e43c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Crt::StlAllocator<aws_host_address>::allocate(uint param_1,void *param_2)

{
  allocate(param_1,param_2);
  return;
}

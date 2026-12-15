// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::allocate 的调用。
// 名称：allocate
// 地址：0x30f1a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::allocate
               (uint param_1,void *param_2)

{
  allocate(param_1,param_2);
  return;
}

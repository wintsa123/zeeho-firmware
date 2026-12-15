// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x2f1c3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
::operator++(__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
             *this)

{
  operator++(this);
  return;
}

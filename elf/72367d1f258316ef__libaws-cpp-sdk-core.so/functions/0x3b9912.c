// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x3b9912
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<aws_host_address const*, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > >::base() const */

__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
* __thiscall
__gnu_cxx::
__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
::base(__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
       *this)

{
  return this;
}

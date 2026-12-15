// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x3b98f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<aws_host_address const*, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > >::__normal_iterator(aws_host_address const* const&)
    */

__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
* __thiscall
__gnu_cxx::
__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
::__normal_iterator(__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                    *this,aws_host_address **param_1)

{
  *(aws_host_address **)this = *param_1;
  return this;
}

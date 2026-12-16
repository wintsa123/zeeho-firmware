// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3af478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<aws_host_address const*, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
::operator*(__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
            *this)

{
  return *(undefined4 *)this;
}

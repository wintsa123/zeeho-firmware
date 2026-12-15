// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3b332a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*,
   std::vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>,
   std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> > > >::TEMPNAMEPLACEHOLDERVALUE() const
    */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>>
::operator*(__normal_iterator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>>
            *this)

{
  return *(undefined4 *)this;
}

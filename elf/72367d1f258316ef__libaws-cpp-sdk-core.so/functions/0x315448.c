// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x315448
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >::_Vector_base() */

_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *
__thiscall
std::_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
::_Vector_base(_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
               *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}

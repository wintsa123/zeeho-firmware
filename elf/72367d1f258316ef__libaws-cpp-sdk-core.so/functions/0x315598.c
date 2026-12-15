// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x315598
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
::_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  allocator<Aws::Endpoint::EndpointParameter>::allocator
            ((allocator<Aws::Endpoint::EndpointParameter> *)this);
  _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  _Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}

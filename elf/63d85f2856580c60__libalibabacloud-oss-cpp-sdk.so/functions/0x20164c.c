// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x20164c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::ObjectSummary,
   std::allocator<AlibabaCloud::OSS::ObjectSummary> >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
::_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  allocator<AlibabaCloud::OSS::ObjectSummary>::allocator
            ((allocator<AlibabaCloud::OSS::ObjectSummary> *)this);
  _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
  _Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}

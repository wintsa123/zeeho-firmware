// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x198358
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>
   >::_Vector_impl::_Vector_impl(std::_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary> >::_Vector_impl&&) */

_Vector_impl * __thiscall
std::
_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
::_Vector_impl::_Vector_impl(_Vector_impl *this,_Vector_impl *param_1)

{
  type *ptVar1;

  move<std::_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>::_Vector_impl&>
            (param_1);
  allocator<AlibabaCloud::OSS::DeleteMarkerSummary>::allocator((allocator *)this);
  ptVar1 = move<std::_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>::_Vector_impl&>
                     (param_1);
  _Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
  ::_Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this,(_Vector_impl_data *)ptVar1);
  return this;
}

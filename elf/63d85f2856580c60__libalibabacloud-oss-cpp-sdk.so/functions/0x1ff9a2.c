// 功能：构造 _Vector_impl_data 对象。
// 名称：_Vector_impl_data
// 地址：0x1ff9a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> >::_Vector_impl_data::_Vector_impl_data()
    */

_Vector_impl_data * __thiscall
std::
_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
::_Vector_impl_data::_Vector_impl_data(_Vector_impl_data *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return this;
}

// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x1983a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary> >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
* __thiscall
std::
_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
::~_Vector_base(_Vector_base<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                *this)

{
  _M_deallocate(this,*(DeleteMarkerSummary **)this,
                (*(int *)(this + 8) - *(int *)this >> 2) * -0x42108421);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

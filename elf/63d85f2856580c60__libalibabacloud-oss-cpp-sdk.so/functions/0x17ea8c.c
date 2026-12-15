// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x17ea8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::ObjectSummary,
   std::allocator<AlibabaCloud::OSS::ObjectSummary> >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>> *
__thiscall
std::_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
::~_Vector_base(_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                *this)

{
  _M_deallocate(this,*(ObjectSummary **)this,(*(int *)(this + 8) - *(int *)this >> 4) * -0x45d1745d)
  ;
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

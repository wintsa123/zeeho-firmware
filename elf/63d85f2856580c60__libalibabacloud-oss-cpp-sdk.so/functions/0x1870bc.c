// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x1870bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<AlibabaCloud::OSS::ObjectIdentifier>::~allocator
            ((allocator<AlibabaCloud::OSS::ObjectIdentifier> *)this);
  return this;
}

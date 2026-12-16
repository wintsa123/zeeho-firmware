// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x194b54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<AlibabaCloud::OSS::InventoryOptionalField>::~allocator
            ((allocator<AlibabaCloud::OSS::InventoryOptionalField> *)this);
  return this;
}

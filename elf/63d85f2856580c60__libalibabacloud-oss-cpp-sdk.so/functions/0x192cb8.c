// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x192cb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> * __thiscall
std::_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::~_Vector_base
          (_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this)

{
  _M_deallocate(this,*(Tag **)this,(*(int *)(this + 8) - *(int *)this >> 4) * -0x55555555);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

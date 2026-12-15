// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x1988e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> * __thiscall
std::_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~_Vector_base
          (_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this)

{
  _M_deallocate(this,*(Part **)this,(*(int *)(this + 8) - *(int *)this >> 3) * 0x38e38e39);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x197df0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::Bucket, std::allocator<AlibabaCloud::OSS::Bucket>
   >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> * __thiscall
std::_Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::
~_Vector_base(_Vector_base<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>
              *this)

{
  _M_deallocate(this,*(Bucket **)this,(*(int *)(this + 8) - *(int *)this >> 2) * 0x2fa0be83);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

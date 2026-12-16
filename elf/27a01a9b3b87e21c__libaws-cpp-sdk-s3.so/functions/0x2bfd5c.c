// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2bfd5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::DeleteMarkerEntry,
   std::allocator<Aws::S3::Model::DeleteMarkerEntry> >::~_Vector_base() */

_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>> *
__thiscall
std::
_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
~_Vector_base(_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
              *this)

{
  _M_deallocate(this,*(DeleteMarkerEntry **)this,
                (*(int *)(this + 8) - *(int *)this >> 4) * 0x38e38e39);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

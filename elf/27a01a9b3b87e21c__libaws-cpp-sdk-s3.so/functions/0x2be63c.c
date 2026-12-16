// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2be63c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::ObjectIdentifier,
   std::allocator<Aws::S3::Model::ObjectIdentifier> >::~_Vector_base() */

_Vector_base<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>> *
__thiscall
std::_Vector_base<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
::~_Vector_base(_Vector_base<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                *this)

{
  _M_deallocate(this,*(ObjectIdentifier **)this,
                (*(int *)(this + 8) - *(int *)this >> 3) * -0x49249249);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

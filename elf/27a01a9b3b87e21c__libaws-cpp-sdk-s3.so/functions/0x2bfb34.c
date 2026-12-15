// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2bfb34
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::CommonPrefix, std::allocator<Aws::S3::Model::CommonPrefix>
   >::~_Vector_base() */

_Vector_base<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> * __thiscall
std::_Vector_base<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
~_Vector_base(_Vector_base<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
              *this)

{
  _M_deallocate(this,*(CommonPrefix **)this,(*(int *)(this + 8) - *(int *)this >> 2) * -0x49249249);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

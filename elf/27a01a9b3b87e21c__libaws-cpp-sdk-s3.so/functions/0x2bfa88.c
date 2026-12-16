// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2bfa88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::MultipartUpload,
   std::allocator<Aws::S3::Model::MultipartUpload> >::~_Vector_base() */

_Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>> *
__thiscall
std::_Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
~_Vector_base(_Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
              *this)

{
  _M_deallocate(this,*(MultipartUpload **)this,(*(int *)(this + 8) - *(int *)this >> 3) * 0x684bda13
               );
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

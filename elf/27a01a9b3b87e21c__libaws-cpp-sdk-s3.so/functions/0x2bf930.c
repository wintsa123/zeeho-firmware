// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2bf930
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::MetricsConfiguration,
   std::allocator<Aws::S3::Model::MetricsConfiguration> >::~_Vector_base() */

_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
* __thiscall
std::
_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
::~_Vector_base(_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                *this)

{
  _M_deallocate(this,*(MetricsConfiguration **)this,
                (*(int *)(this + 8) - *(int *)this >> 5) * -0x49249249);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

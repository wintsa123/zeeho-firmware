// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2bf72c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::AnalyticsConfiguration,
   std::allocator<Aws::S3::Model::AnalyticsConfiguration> >::~_Vector_base() */

_Vector_base<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
* __thiscall
std::
_Vector_base<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
::~_Vector_base(_Vector_base<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
                *this)

{
  _M_deallocate(this,*(AnalyticsConfiguration **)this,
                (*(int *)(this + 8) - *(int *)this >> 2) * -0x1cd85689);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

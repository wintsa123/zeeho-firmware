// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x2bf6f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::AnalyticsConfiguration,
   std::allocator<Aws::S3::Model::AnalyticsConfiguration> >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
::_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  allocator<Aws::S3::Model::AnalyticsConfiguration>::allocator
            ((allocator<Aws::S3::Model::AnalyticsConfiguration> *)this);
  _Vector_base<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
  ::_Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}

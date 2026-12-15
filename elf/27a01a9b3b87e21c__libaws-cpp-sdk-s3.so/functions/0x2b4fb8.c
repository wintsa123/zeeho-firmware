// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x2b4fb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::OptionalObjectAttributes,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<Aws::S3::Model::OptionalObjectAttributes>::~allocator
            ((allocator<Aws::S3::Model::OptionalObjectAttributes> *)this);
  return this;
}

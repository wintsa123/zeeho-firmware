// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x2f7a0a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >::_Vector_impl::_Vector_impl(std::_Vector_base<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >::_Vector_impl&&) */

_Vector_impl * __thiscall
std::
_Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
::_Vector_impl::_Vector_impl(_Vector_impl *this,_Vector_impl *param_1)

{
  type *ptVar1;

  move<std::_Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>::_Vector_impl&>
            (param_1);
  allocator<Aws::S3::Model::NoncurrentVersionTransition>::allocator((allocator *)this);
  ptVar1 = move<std::_Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>::_Vector_impl&>
                     (param_1);
  _Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
  ::_Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this,(_Vector_impl_data *)ptVar1);
  return this;
}

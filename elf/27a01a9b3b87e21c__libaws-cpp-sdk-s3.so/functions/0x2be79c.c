// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x2be79c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject>
   >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::
_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  allocator<Aws::S3::Model::DeletedObject>::allocator
            ((allocator<Aws::S3::Model::DeletedObject> *)this);
  _Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::
  _Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}

// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x2b2b60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event> >::_Vector_base()
    */

_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> * __thiscall
std::_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::_Vector_base
          (_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}

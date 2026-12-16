// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2bdd3a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event> >::~_Vector_base()
    */

_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> * __thiscall
std::_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::~_Vector_base
          (_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *this)

{
  _M_deallocate(this,*(Event **)this,*(int *)(this + 8) - *(int *)this >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2bff96
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::TargetGrant, std::allocator<Aws::S3::Model::TargetGrant>
   >::~_Vector_base() */

_Vector_base<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> * __thiscall
std::_Vector_base<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::
~_Vector_base(_Vector_base<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>
              *this)

{
  _M_deallocate(this,*(TargetGrant **)this,(*(int *)(this + 8) - *(int *)this >> 2) * 0x3e0f83e1);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

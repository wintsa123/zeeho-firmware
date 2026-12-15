// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2c0484
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule> >::~_Vector_base() */

_Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
* __thiscall
std::
_Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
::~_Vector_base(_Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
                *this)

{
  _M_deallocate(this,*(OwnershipControlsRule **)this,*(int *)(this + 8) - *(int *)this >> 3);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}

// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2c8416
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >::vector(std::vector<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule> >&&) */

vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
* __thiscall
std::
vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
::vector(vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
         *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
  ::_Vector_base((_Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
                  *)this,(_Vector_base *)param_1);
  return this;
}

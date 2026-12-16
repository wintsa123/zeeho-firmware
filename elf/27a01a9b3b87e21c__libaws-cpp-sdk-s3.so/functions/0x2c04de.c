// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2c04de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule> >::end() const */

undefined4 __thiscall
std::
vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
::end(vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
      *this)

{
  undefined4 local_10;
  OwnershipControlsRule *local_c;

  local_c = *(OwnershipControlsRule **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::OwnershipControlsRule_const*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::OwnershipControlsRule_const*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
                       *)&local_10,&local_c);
  return local_10;
}

// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2d5018
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule>
   >::end() */

undefined4 __thiscall
std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::end
          (vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
           *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                       *)&local_c,(ReplicationRule **)(this + 4));
  return local_c;
}

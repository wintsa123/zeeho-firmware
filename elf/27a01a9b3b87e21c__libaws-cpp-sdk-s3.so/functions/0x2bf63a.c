// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2bf63a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >::begin() const */

undefined4 __thiscall
std::
vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
::begin(vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
        *this)

{
  undefined4 local_10;
  NoncurrentVersionTransition *local_c;

  local_c = *(NoncurrentVersionTransition **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::NoncurrentVersionTransition_const*,std::vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::NoncurrentVersionTransition_const*,std::vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>>
                       *)&local_10,&local_c);
  return local_10;
}

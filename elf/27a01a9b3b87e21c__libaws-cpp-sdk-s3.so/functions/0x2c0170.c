// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2c0170
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::QueueConfiguration,
   std::allocator<Aws::S3::Model::QueueConfiguration> >::end() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>::
end(vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
    *this)

{
  undefined4 local_10;
  QueueConfiguration *local_c;

  local_c = *(QueueConfiguration **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::QueueConfiguration_const*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::QueueConfiguration_const*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
                       *)&local_10,&local_c);
  return local_10;
}

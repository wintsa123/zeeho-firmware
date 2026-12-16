// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2c010e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::TopicConfiguration const*,
   std::vector<Aws::S3::Model::TopicConfiguration,
   std::allocator<Aws::S3::Model::TopicConfiguration> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
::operator++(__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
             *this)

{
  *(int *)this = *(int *)this + 0x60;
  return this;
}

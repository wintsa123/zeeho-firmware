// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2dad52
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::TopicConfiguration const*,
   std::vector<Aws::S3::Model::TopicConfiguration,
   std::allocator<Aws::S3::Model::TopicConfiguration> > >::base() const */

__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
::base(__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
       *this)

{
  return this;
}

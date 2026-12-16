// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2dad88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::QueueConfiguration const*,
   std::vector<Aws::S3::Model::QueueConfiguration,
   std::allocator<Aws::S3::Model::QueueConfiguration> > >::base() const */

__normal_iterator<Aws::S3::Model::QueueConfiguration_const*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::QueueConfiguration_const*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
::base(__normal_iterator<Aws::S3::Model::QueueConfiguration_const*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
       *this)

{
  return this;
}

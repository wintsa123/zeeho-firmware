// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2e7038
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Bucket*, std::vector<Aws::S3::Model::Bucket,
   std::allocator<Aws::S3::Model::Bucket> > >::base() const */

__normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
::base(__normal_iterator<Aws::S3::Model::Bucket*,std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>>
       *this)

{
  return this;
}

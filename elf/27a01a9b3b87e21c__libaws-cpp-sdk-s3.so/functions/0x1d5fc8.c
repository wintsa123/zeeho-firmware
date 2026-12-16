// 功能：构造 CreateBucketConfiguration 对象。
// 名称：CreateBucketConfiguration
// 地址：0x1d5fc8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketConfiguration::CreateBucketConfiguration() */

CreateBucketConfiguration * __thiscall
Aws::S3::Model::CreateBucketConfiguration::CreateBucketConfiguration
          (CreateBucketConfiguration *this)

{
  *(undefined4 *)this = 0;
  this[4] = (CreateBucketConfiguration)0x0;
  LocationInfo::LocationInfo((LocationInfo *)(this + 8));
  this[0x2c] = (CreateBucketConfiguration)0x0;
  BucketInfo::BucketInfo((BucketInfo *)(this + 0x30));
  this[0x40] = (CreateBucketConfiguration)0x0;
  return this;
}

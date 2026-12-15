// 功能：析构 PutBucketIntelligentTieringConfigurationRequest 对象。
// 名称：~PutBucketIntelligentTieringConfigurationRequest
// 地址：0x309f10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketIntelligentTieringConfigurationRequest::~PutBucketIntelligentTieringConfigurationRequest()
    */

PutBucketIntelligentTieringConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketIntelligentTieringConfigurationRequest::
~PutBucketIntelligentTieringConfigurationRequest
          (PutBucketIntelligentTieringConfigurationRequest *this)

{
  ~PutBucketIntelligentTieringConfigurationRequest(this);
  operator_delete(this);
  return this;
}

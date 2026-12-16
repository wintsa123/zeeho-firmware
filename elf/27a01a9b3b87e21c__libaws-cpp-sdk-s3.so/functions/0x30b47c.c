// 功能：析构 GetBucketIntelligentTieringConfigurationRequest 对象。
// 名称：~GetBucketIntelligentTieringConfigurationRequest
// 地址：0x30b47c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketIntelligentTieringConfigurationRequest::~GetBucketIntelligentTieringConfigurationRequest()
    */

GetBucketIntelligentTieringConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketIntelligentTieringConfigurationRequest::
~GetBucketIntelligentTieringConfigurationRequest
          (GetBucketIntelligentTieringConfigurationRequest *this)

{
  ~GetBucketIntelligentTieringConfigurationRequest(this);
  operator_delete(this);
  return this;
}

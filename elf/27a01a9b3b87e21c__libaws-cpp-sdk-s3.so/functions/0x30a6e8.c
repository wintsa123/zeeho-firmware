// 功能：析构 ListBucketIntelligentTieringConfigurationsRequest 对象。
// 名称：~ListBucketIntelligentTieringConfigurationsRequest
// 地址：0x30a6e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketIntelligentTieringConfigurationsRequest::~ListBucketIntelligentTieringConfigurationsRequest()
    */

ListBucketIntelligentTieringConfigurationsRequest * __thiscall
Aws::S3::Model::ListBucketIntelligentTieringConfigurationsRequest::
~ListBucketIntelligentTieringConfigurationsRequest
          (ListBucketIntelligentTieringConfigurationsRequest *this)

{
  ~ListBucketIntelligentTieringConfigurationsRequest(this);
  operator_delete(this);
  return this;
}

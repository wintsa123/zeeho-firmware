// 功能：构造 GetBucketWebsiteResult 对象。
// 名称：GetBucketWebsiteResult
// 地址：0x2c9d9a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketWebsiteResult::GetBucketWebsiteResult(Aws::S3::Model::GetBucketWebsiteResult&&)
    */

GetBucketWebsiteResult * __thiscall
Aws::S3::Model::GetBucketWebsiteResult::GetBucketWebsiteResult
          (GetBucketWebsiteResult *this,GetBucketWebsiteResult *param_1)

{
  RedirectAllRequestsTo::RedirectAllRequestsTo
            ((RedirectAllRequestsTo *)this,(RedirectAllRequestsTo *)param_1);
  IndexDocument::IndexDocument((IndexDocument *)(this + 0x24),(IndexDocument *)(param_1 + 0x24));
  ErrorDocument::ErrorDocument((ErrorDocument *)(this + 0x40),(ErrorDocument *)(param_1 + 0x40));
  std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::vector
            ((vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *)
             (this + 0x5c),(vector *)(param_1 + 0x5c));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  return this;
}

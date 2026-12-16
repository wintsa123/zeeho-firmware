// 功能：析构 GetBucketWebsiteResult 对象。
// 名称：~GetBucketWebsiteResult
// 地址：0x2b8bd2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketWebsiteResult::~GetBucketWebsiteResult() */

GetBucketWebsiteResult * __thiscall
Aws::S3::Model::GetBucketWebsiteResult::~GetBucketWebsiteResult(GetBucketWebsiteResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::~vector
            ((vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *)
             (this + 0x5c));
  ErrorDocument::~ErrorDocument((ErrorDocument *)(this + 0x40));
  IndexDocument::~IndexDocument((IndexDocument *)(this + 0x24));
  RedirectAllRequestsTo::~RedirectAllRequestsTo((RedirectAllRequestsTo *)this);
  return this;
}

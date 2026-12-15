// 功能：析构 SetBucketLifecycleRequest 对象。
// 名称：~SetBucketLifecycleRequest
// 地址：0x20e868
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketLifecycleRequest::~SetBucketLifecycleRequest() */

SetBucketLifecycleRequest * __thiscall
AlibabaCloud::OSS::SetBucketLifecycleRequest::~SetBucketLifecycleRequest
          (SetBucketLifecycleRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketLifecycleRequest_002748f0;
  std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
  ~vector((vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
           *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}

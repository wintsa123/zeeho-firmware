// 功能：构造 SetBucketLifecycleRequest 对象。
// 名称：SetBucketLifecycleRequest
// 地址：0x20d908
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketLifecycleRequest::SetBucketLifecycleRequest(std::__cxx11::string
   const&) */

SetBucketLifecycleRequest * __thiscall
AlibabaCloud::OSS::SetBucketLifecycleRequest::SetBucketLifecycleRequest
          (SetBucketLifecycleRequest *this,string *param_1)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketLifecycleRequest_002748f0;
  std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
  vector((vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
          *)(this + 0x74));
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}

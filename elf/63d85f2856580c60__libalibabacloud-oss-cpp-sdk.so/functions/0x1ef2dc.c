// 功能：构造 GetBucketTaggingRequest 对象。
// 名称：GetBucketTaggingRequest
// 地址：0x1ef2dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketTaggingRequest::GetBucketTaggingRequest(std::__cxx11::string const&)
    */

GetBucketTaggingRequest * __thiscall
AlibabaCloud::OSS::GetBucketTaggingRequest::GetBucketTaggingRequest
          (GetBucketTaggingRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketTaggingRequest_0027402c;
  return this;
}

// 功能：构造 SetBucketVersioningRequest 对象。
// 名称：SetBucketVersioningRequest
// 地址：0x210378
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketVersioningRequest::SetBucketVersioningRequest(std::__cxx11::string
   const&, AlibabaCloud::OSS::VersioningStatus) */

SetBucketVersioningRequest * __thiscall
AlibabaCloud::OSS::SetBucketVersioningRequest::SetBucketVersioningRequest
          (SetBucketVersioningRequest *this,string *param_1,undefined4 param_3)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketVersioningRequest_00274ab0;
  *(undefined4 *)(this + 0x74) = param_3;
  return this;
}

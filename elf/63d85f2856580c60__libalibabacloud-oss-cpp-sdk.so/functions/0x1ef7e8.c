// 功能：构造 GetBucketVersioningRequest 对象。
// 名称：GetBucketVersioningRequest
// 地址：0x1ef7e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketVersioningRequest::GetBucketVersioningRequest(std::__cxx11::string
   const&) */

GetBucketVersioningRequest * __thiscall
AlibabaCloud::OSS::GetBucketVersioningRequest::GetBucketVersioningRequest
          (GetBucketVersioningRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketVersioningRequest_00274064;
  return this;
}

// 功能：构造 GetBucketWormRequest 对象。
// 名称：GetBucketWormRequest
// 地址：0x1eff9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWormRequest::GetBucketWormRequest(std::__cxx11::string const&) */

GetBucketWormRequest * __thiscall
AlibabaCloud::OSS::GetBucketWormRequest::GetBucketWormRequest
          (GetBucketWormRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketWormRequest_002740d4;
  return this;
}

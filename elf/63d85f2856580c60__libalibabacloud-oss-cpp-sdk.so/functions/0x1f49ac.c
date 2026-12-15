// 功能：构造 GetObjectTaggingRequest 对象。
// 名称：GetObjectTaggingRequest
// 地址：0x1f49ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectTaggingRequest::GetObjectTaggingRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

GetObjectTaggingRequest * __thiscall
AlibabaCloud::OSS::GetObjectTaggingRequest::GetObjectTaggingRequest
          (GetObjectTaggingRequest *this,string *param_1,string *param_2)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetObjectTaggingRequest_00274288;
  return this;
}

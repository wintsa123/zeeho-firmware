// 功能：构造 SetObjectTaggingRequest 对象。
// 名称：SetObjectTaggingRequest
// 地址：0x210d88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectTaggingRequest::SetObjectTaggingRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, AlibabaCloud::OSS::Tagging const&) */

SetObjectTaggingRequest * __thiscall
AlibabaCloud::OSS::SetObjectTaggingRequest::SetObjectTaggingRequest
          (SetObjectTaggingRequest *this,string *param_1,string *param_2,Tagging *param_3)

{
  uint uVar1;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__SetObjectTaggingRequest_00274b58;
  Tagging::Tagging((Tagging *)(this + 0x90),param_3);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}

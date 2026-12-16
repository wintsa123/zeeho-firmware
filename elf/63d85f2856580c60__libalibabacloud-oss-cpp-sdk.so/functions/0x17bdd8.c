// 功能：构造 OssRequest 对象。
// 名称：OssRequest
// 地址：0x17bdd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssRequest::OssRequest(AlibabaCloud::OSS::OssRequest const&) */

OssRequest * __thiscall
AlibabaCloud::OSS::OssRequest::OssRequest(OssRequest *this,OssRequest *param_1)

{
  ServiceRequest::ServiceRequest((ServiceRequest *)this,(ServiceRequest *)param_1);
  *(undefined ***)this = &PTR__OssRequest_0027303c;
  std::__cxx11::string::string((string *)(this + 0x44),(string *)(param_1 + 0x44));
  std::__cxx11::string::string((string *)(this + 0x5c),(string *)(param_1 + 0x5c));
  return this;
}

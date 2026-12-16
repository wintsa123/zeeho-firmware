// 功能：构造 OssRequest 对象。
// 名称：OssRequest
// 地址：0x19d8a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssRequest::OssRequest(std::__cxx11::string const&, std::__cxx11::string
   const&) */

OssRequest * __thiscall
AlibabaCloud::OSS::OssRequest::OssRequest(OssRequest *this,string *param_1,string *param_2)

{
  ServiceRequest::ServiceRequest((ServiceRequest *)this);
  *(undefined ***)this = &PTR__OssRequest_0027303c;
  std::__cxx11::string::string((string *)(this + 0x44),param_1);
  std::__cxx11::string::string((string *)(this + 0x5c),param_2);
  return this;
}

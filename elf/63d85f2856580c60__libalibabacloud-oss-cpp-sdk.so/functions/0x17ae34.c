// 功能：构造 OssObjectRequest 对象。
// 名称：OssObjectRequest
// 地址：0x17ae34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::OssObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

OssObjectRequest * __thiscall
AlibabaCloud::OSS::OssObjectRequest::OssObjectRequest
          (OssObjectRequest *this,string *param_1,string *param_2)

{
  OssRequest::OssRequest((OssRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__OssObjectRequest_00272fe4;
  *(undefined4 *)(this + 0x74) = 0;
  std::__cxx11::string::string((string *)(this + 0x78));
  return this;
}

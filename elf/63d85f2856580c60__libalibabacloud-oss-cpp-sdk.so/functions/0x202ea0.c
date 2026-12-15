// 功能：构造 ListPartsRequest 对象。
// 名称：ListPartsRequest
// 地址：0x202ea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsRequest::ListPartsRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

ListPartsRequest * __thiscall
AlibabaCloud::OSS::ListPartsRequest::ListPartsRequest
          (ListPartsRequest *this,string *param_1,string *param_2,string *param_3)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__ListPartsRequest_00274584;
  std::__cxx11::string::string((string *)(this + 0x90),param_3);
  this[0xac] = (ListPartsRequest)0x0;
  this[0xb4] = (ListPartsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xb8));
  this[0xd0] = (ListPartsRequest)0x0;
  return this;
}

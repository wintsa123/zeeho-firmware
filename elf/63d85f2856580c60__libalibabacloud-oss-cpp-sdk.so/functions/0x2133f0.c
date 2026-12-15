// 功能：构造 MultiCopyObjectRequest 对象。
// 名称：MultiCopyObjectRequest
// 地址：0x2133f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::wstring const&, AlibabaCloud::OSS::ObjectMetaData const&) */

MultiCopyObjectRequest * __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest
          (MultiCopyObjectRequest *this,string *param_1,string *param_2,string *param_3,
          string *param_4,wstring *param_5,ObjectMetaData *param_6)

{
  MultiCopyObjectRequest(this,param_1,param_2,param_3,param_4,param_5,0x800000,3,param_6);
  return this;
}

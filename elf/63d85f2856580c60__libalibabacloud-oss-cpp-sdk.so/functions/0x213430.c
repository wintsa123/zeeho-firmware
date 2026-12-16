// 功能：构造 MultiCopyObjectRequest 对象。
// 名称：MultiCopyObjectRequest
// 地址：0x213430
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::wstring const&, unsigned long long, unsigned int, AlibabaCloud::OSS::ObjectMetaData
   const&) */

MultiCopyObjectRequest * __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest
          (MultiCopyObjectRequest *this,string *param_1,string *param_2,string *param_3,
          string *param_4,wstring *param_5,ulonglong param_6,uint param_7,ObjectMetaData *param_8)

{
  MultiCopyObjectRequest(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  ObjectMetaData::operator=((ObjectMetaData *)(this + 0x140),param_8);
  return this;
}

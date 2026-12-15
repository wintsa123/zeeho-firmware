// 功能：构造 MultiCopyObjectRequest 对象。
// 名称：MultiCopyObjectRequest
// 地址：0x213476
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::wstring const&, unsigned long long, unsigned int) */

MultiCopyObjectRequest * __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest
          (MultiCopyObjectRequest *this,string *param_1,string *param_2,string *param_3,
          string *param_4,wstring *param_5,ulonglong param_6,uint param_7)

{
  OssResumableBaseRequest::OssResumableBaseRequest
            ((OssResumableBaseRequest *)this,param_1,param_2,param_5,param_6,param_7);
  *(undefined ***)this = &PTR__MultiCopyObjectRequest_00274c40;
  std::__cxx11::string::string((string *)(this + 0xf8),param_3);
  std::__cxx11::string::string((string *)(this + 0x110),param_4);
  std::__cxx11::string::string((string *)(this + 0x128));
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x140));
  setCopySource(this,param_3,param_4);
  return this;
}

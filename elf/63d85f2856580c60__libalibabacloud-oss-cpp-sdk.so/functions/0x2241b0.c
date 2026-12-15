// 功能：构造 UploadObjectRequest 对象。
// 名称：UploadObjectRequest
// 地址：0x2241b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::wstring const&, std::__cxx11::wstring const&, unsigned
   long long, unsigned int, AlibabaCloud::OSS::ObjectMetaData const&) */

UploadObjectRequest * __thiscall
AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest
          (UploadObjectRequest *this,string *param_1,string *param_2,wstring *param_3,
          wstring *param_4,ulonglong param_5,uint param_6,ObjectMetaData *param_7)

{
  UploadObjectRequest(this,param_1,param_2,param_3,param_4,param_5,param_6);
  ObjectMetaData::operator=((ObjectMetaData *)(this + 0x118),param_7);
  return this;
}

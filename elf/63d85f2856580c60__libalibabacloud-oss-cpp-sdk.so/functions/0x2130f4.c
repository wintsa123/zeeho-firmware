// 功能：构造 OssResumableBaseRequest 对象。
// 名称：OssResumableBaseRequest
// 地址：0x2130f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::OssResumableBaseRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::wstring const&, unsigned long long, unsigned int) */

OssResumableBaseRequest * __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::OssResumableBaseRequest
          (OssResumableBaseRequest *this,string *param_1,string *param_2,wstring *param_3,
          ulonglong param_4,uint param_5)

{
  OssRequest::OssRequest((OssRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__OssResumableBaseRequest_00272fb8;
  *(ulonglong *)(this + 0x78) = param_4;
  std::__cxx11::string::string((string *)(this + 0x8c));
  std::__cxx11::wstring::wstring((wstring *)(this + 0xa4),param_3);
  std::__cxx11::string::string((string *)(this + 0xbc));
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  std::__cxx11::string::string((string *)(this + 0xe0));
  if (param_5 == 0) {
    param_5 = 1;
  }
  *(uint *)(this + 0x88) = param_5;
  return this;
}

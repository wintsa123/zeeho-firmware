// 功能：构造 OssResumableBaseRequest 对象。
// 名称：OssResumableBaseRequest
// 地址：0x191fec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::OssResumableBaseRequest(AlibabaCloud::OSS::OssResumableBaseRequest
   const&) */

OssResumableBaseRequest * __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::OssResumableBaseRequest
          (OssResumableBaseRequest *this,OssResumableBaseRequest *param_1)

{
  undefined4 uVar1;

  OssRequest::OssRequest((OssRequest *)this,(OssRequest *)param_1);
  *(undefined ***)this = &PTR__OssResumableBaseRequest_00272fb8;
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x7c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x84) = uVar1;
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  std::__cxx11::string::string((string *)(this + 0x8c),(string *)(param_1 + 0x8c));
  std::__cxx11::wstring::wstring((wstring *)(this + 0xa4),(wstring *)(param_1 + 0xa4));
  std::__cxx11::string::string((string *)(this + 0xbc),(string *)(param_1 + 0xbc));
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  uVar1 = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0xdc) = uVar1;
  std::__cxx11::string::string((string *)(this + 0xe0),(string *)(param_1 + 0xe0));
  return this;
}

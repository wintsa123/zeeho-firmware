// 功能：构造 UploadPartCopyRequest 对象。
// 名称：UploadPartCopyRequest
// 地址：0x17c334
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::UploadPartCopyRequest(AlibabaCloud::OSS::UploadPartCopyRequest
   const&) */

UploadPartCopyRequest * __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::UploadPartCopyRequest
          (UploadPartCopyRequest *this,UploadPartCopyRequest *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,(OssObjectRequest *)param_1);
  *(undefined ***)this = &PTR__UploadPartCopyRequest_00274b90;
  std::__cxx11::string::string((string *)(this + 0x90),(string *)(param_1 + 0x90));
  std::__cxx11::string::string((string *)(this + 0xa8),(string *)(param_1 + 0xa8));
  std::__cxx11::string::string((string *)(this + 0xc0),(string *)(param_1 + 0xc0));
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  uVar2 = *(undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(this + 0xe8) = uVar2;
  this[0xf0] = param_1[0xf0];
  std::__cxx11::string::string((string *)(this + 0xf4),(string *)(param_1 + 0xf4));
  this[0x10c] = param_1[0x10c];
  std::__cxx11::string::string((string *)(this + 0x110),(string *)(param_1 + 0x110));
  this[0x128] = param_1[0x128];
  std::__cxx11::string::string((string *)(this + 300),(string *)(param_1 + 300));
  this[0x144] = param_1[0x144];
  std::__cxx11::string::string((string *)(this + 0x148),(string *)(param_1 + 0x148));
  this[0x160] = param_1[0x160];
  uVar1 = *(undefined4 *)(param_1 + 0x16c);
  *(undefined4 *)(this + 0x168) = *(undefined4 *)(param_1 + 0x168);
  *(undefined4 *)(this + 0x16c) = uVar1;
  return this;
}

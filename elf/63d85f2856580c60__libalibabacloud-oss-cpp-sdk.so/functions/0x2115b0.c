// 功能：构造 UploadPartCopyRequest 对象。
// 名称：UploadPartCopyRequest
// 地址：0x2115b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::UploadPartCopyRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, int, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

UploadPartCopyRequest * __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::UploadPartCopyRequest
          (UploadPartCopyRequest *this,string *param_1,string *param_2,string *param_3,
          string *param_4,string *param_5,int param_6,string *param_7,string *param_8,
          string *param_9,string *param_10)

{
  char cVar1;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__UploadPartCopyRequest_00274b90;
  std::__cxx11::string::string((string *)(this + 0x90),param_5);
  std::__cxx11::string::string((string *)(this + 0xa8),param_3);
  std::__cxx11::string::string((string *)(this + 0xc0),param_4);
  *(int *)(this + 0xd8) = param_6;
  this[0xf0] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf4));
  std::__cxx11::string::string((string *)(this + 0x110));
  std::__cxx11::string::string((string *)(this + 300));
  std::__cxx11::string::string((string *)(this + 0x148));
  *(undefined8 *)(this + 0x168) = 0;
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 == '\x01') {
    this[0x10c] = (UploadPartCopyRequest)0x0;
  }
  else {
    std::__cxx11::string::operator=((string *)(this + 0xf4),param_7);
    this[0x10c] = (UploadPartCopyRequest)0x1;
  }
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 == '\x01') {
    this[0x128] = (UploadPartCopyRequest)0x0;
  }
  else {
    std::__cxx11::string::operator=((string *)(this + 0x110),param_8);
    this[0x128] = (UploadPartCopyRequest)0x1;
  }
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 == '\x01') {
    this[0x144] = (UploadPartCopyRequest)0x0;
  }
  else {
    std::__cxx11::string::operator=((string *)(this + 300),param_9);
    this[0x144] = (UploadPartCopyRequest)0x1;
  }
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 == '\x01') {
    this[0x160] = (UploadPartCopyRequest)0x0;
  }
  else {
    std::__cxx11::string::operator=((string *)(this + 0x148),param_10);
    this[0x160] = (UploadPartCopyRequest)0x1;
  }
  return this;
}

// 功能：析构 ProcessObjectRequest 对象。
// 名称：~ProcessObjectRequest
// 地址：0x206e84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ProcessObjectRequest::~ProcessObjectRequest() */

ProcessObjectRequest * __thiscall
AlibabaCloud::OSS::ProcessObjectRequest::~ProcessObjectRequest(ProcessObjectRequest *this)

{
  *(undefined ***)this = &PTR__ProcessObjectRequest_00274668;
  std::__cxx11::string::~string((string *)(this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}

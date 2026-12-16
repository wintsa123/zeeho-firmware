// 功能：析构 SelectObjectRequest 对象。
// 名称：~SelectObjectRequest
// 地址：0x20a88c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::~SelectObjectRequest() */

SelectObjectRequest * __thiscall
AlibabaCloud::OSS::SelectObjectRequest::~SelectObjectRequest(SelectObjectRequest *this)

{
  *(undefined ***)this = &PTR__SelectObjectRequest_002747b8;
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)(this + 0x188));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x180));
  std::shared_ptr<std::streambuf>::~shared_ptr((shared_ptr<std::streambuf> *)(this + 0x178));
  std::__cxx11::string::~string((string *)(this + 0x148));
  GetObjectRequest::~GetObjectRequest((GetObjectRequest *)this);
  return this;
}

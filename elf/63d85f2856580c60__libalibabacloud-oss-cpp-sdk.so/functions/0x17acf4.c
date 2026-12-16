// 功能：析构 ServiceRequest 对象。
// 名称：~ServiceRequest
// 地址：0x17acf4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::~ServiceRequest() */

ServiceRequest * __thiscall AlibabaCloud::OSS::ServiceRequest::~ServiceRequest(ServiceRequest *this)

{
  *(undefined **)this = &DAT_00272850;
  OSS::TransferProgress::~TransferProgress((TransferProgress *)(this + 0x30));
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}

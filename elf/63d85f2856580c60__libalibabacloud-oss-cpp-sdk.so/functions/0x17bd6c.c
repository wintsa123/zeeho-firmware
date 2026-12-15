// 功能：构造 ServiceRequest 对象。
// 名称：ServiceRequest
// 地址：0x17bd6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::ServiceRequest(AlibabaCloud::OSS::ServiceRequest const&) */

ServiceRequest * __thiscall
AlibabaCloud::OSS::ServiceRequest::ServiceRequest(ServiceRequest *this,ServiceRequest *param_1)

{
  *(undefined **)this = &DAT_00272850;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  std::function<std::shared_ptr<std::iostream>()>::function
            ((function<std::shared_ptr<std::iostream>()> *)(this + 0x20),
             (function *)(param_1 + 0x20));
  OSS::TransferProgress::TransferProgress
            ((TransferProgress *)(this + 0x30),(TransferProgress *)(param_1 + 0x30));
  return this;
}

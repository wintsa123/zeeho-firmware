// 功能：ServiceRequest：设置 ResponseStreamFactory。
// 名称：setResponseStreamFactory
// 地址：0x19f11a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::setResponseStreamFactory(std::function<std::shared_ptr<std::iostream
   > ()> const&) */

void __thiscall
AlibabaCloud::OSS::ServiceRequest::setResponseStreamFactory(ServiceRequest *this,function *param_1)

{
  std::function<std::shared_ptr<std::iostream>()>::operator=
            ((function<std::shared_ptr<std::iostream>()> *)(this + 0x20),param_1);
  return;
}

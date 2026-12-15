// 功能：SelectObjectRequest：设置 ResponseStreamFactory。
// 名称：setResponseStreamFactory
// 地址：0x2091c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::setResponseStreamFactory(std::function<std::shared_ptr<std::iostream
   > ()> const&) */

void __thiscall
AlibabaCloud::OSS::SelectObjectRequest::setResponseStreamFactory
          (SelectObjectRequest *this,function *param_1)

{
  function afStack_20 [20];

  std::function<std::shared_ptr<std::iostream>()>::operator=
            ((function<std::shared_ptr<std::iostream>()> *)(this + 0x188),param_1);
  FUN_002097b0(afStack_20,this);
  ServiceRequest::setResponseStreamFactory((ServiceRequest *)this,afStack_20);
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)afStack_20);
  return;
}

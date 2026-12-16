// 功能：HttpMessage：添加 Body。
// 名称：addBody
// 地址：0x191610
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::addBody(std::shared_ptr<std::iostream > const&) */

void __thiscall AlibabaCloud::OSS::HttpMessage::addBody(HttpMessage *this,shared_ptr *param_1)

{
  std::shared_ptr<std::iostream>::operator=((shared_ptr<std::iostream> *)(this + 0x1c),param_1);
  return;
}

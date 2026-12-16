// 功能：GetObjectResult：设置 Content。
// 名称：setContent
// 地址：0x191c98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectResult::setContent(std::shared_ptr<std::iostream > const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectResult::setContent(GetObjectResult *this,shared_ptr *param_1)

{
  std::shared_ptr<std::iostream>::operator=((shared_ptr<std::iostream> *)(this + 0x98),param_1);
  return;
}

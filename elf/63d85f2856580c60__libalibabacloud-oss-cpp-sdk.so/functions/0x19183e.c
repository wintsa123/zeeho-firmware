// 功能：OssError：设置 RequestId。
// 名称：setRequestId
// 地址：0x19183e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::setRequestId(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::OssError::setRequestId(OssError *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
  return;
}

// 功能：OssError：设置 Message。
// 名称：setMessage
// 地址：0x191820
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::setMessage(char const*) */

void __thiscall AlibabaCloud::OSS::OssError::setMessage(OssError *this,char *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}

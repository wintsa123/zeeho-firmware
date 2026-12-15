// 功能：OssError：设置 Host。
// 名称：setHost
// 地址：0x19187a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::setHost(char const*) */

void __thiscall AlibabaCloud::OSS::OssError::setHost(OssError *this,char *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x48),param_1);
  return;
}

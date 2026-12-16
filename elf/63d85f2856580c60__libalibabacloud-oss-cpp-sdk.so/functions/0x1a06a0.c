// 功能：Error：设置 Message。
// 名称：setMessage
// 地址：0x1a06a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Error::setMessage(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Error::setMessage(Error *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x1c),param_1);
  return;
}

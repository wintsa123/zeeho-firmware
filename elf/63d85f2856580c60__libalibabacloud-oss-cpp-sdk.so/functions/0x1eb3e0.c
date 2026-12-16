// 功能：LifecycleRule：设置 ID。
// 名称：setID
// 地址：0x1eb3e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::setID(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::LifecycleRule::setID(LifecycleRule *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}

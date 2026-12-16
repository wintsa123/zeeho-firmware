// 功能：Url：设置 Fragment。
// 名称：setFragment
// 地址：0x1dab60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::setFragment(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Url::setFragment(Url *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x94),param_1);
  return;
}

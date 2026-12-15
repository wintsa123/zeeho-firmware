// 功能：Url：执行赋值操作。
// 名称：operator=
// 地址：0x1d9e28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::Url const&) */

Url * __thiscall AlibabaCloud::OSS::Url::operator=(Url *this,Url *param_1)

{
  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::operator=((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::operator=((string *)(this + 0x48),(string *)(param_1 + 0x48));
  std::__cxx11::string::operator=((string *)(this + 0x60),(string *)(param_1 + 0x60));
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  std::__cxx11::string::operator=((string *)(this + 0x7c),(string *)(param_1 + 0x7c));
  std::__cxx11::string::operator=((string *)(this + 0x94),(string *)(param_1 + 0x94));
  return this;
}

// 功能：构造 Owner 对象。
// 名称：Owner
// 地址：0x191a88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Owner::Owner(AlibabaCloud::OSS::Owner const&) */

Owner * __thiscall AlibabaCloud::OSS::Owner::Owner(Owner *this,Owner *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}

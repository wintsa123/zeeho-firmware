// 功能：InventoryConfiguration：设置 Id。
// 名称：setId
// 地址：0x1e94f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::setId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::InventoryConfiguration::setId(InventoryConfiguration *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}

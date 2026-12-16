// 功能：InventoryFilter：执行赋值操作。
// 名称：operator=
// 地址：0x1e952e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryFilter::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::InventoryFilter
   const&) */

InventoryFilter * __thiscall
AlibabaCloud::OSS::InventoryFilter::operator=(InventoryFilter *this,InventoryFilter *param_1)

{
  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  return this;
}

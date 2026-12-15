// 功能：构造 InventoryConfiguration 对象。
// 名称：InventoryConfiguration
// 地址：0x1f83ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::InventoryConfiguration() */

InventoryConfiguration * __thiscall
AlibabaCloud::OSS::InventoryConfiguration::InventoryConfiguration(InventoryConfiguration *this)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (InventoryConfiguration)0x0;
  InventoryFilter::InventoryFilter((InventoryFilter *)(this + 0x1c));
  FUN_001f8488(this + 0x34);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  std::
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  ::vector((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
            *)(this + 0xc0));
  return this;
}

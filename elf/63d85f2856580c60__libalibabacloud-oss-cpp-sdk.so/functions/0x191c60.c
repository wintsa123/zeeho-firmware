// 功能：析构 InventoryConfiguration 对象。
// 名称：~InventoryConfiguration
// 地址：0x191c60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::~InventoryConfiguration() */

InventoryConfiguration * __thiscall
AlibabaCloud::OSS::InventoryConfiguration::~InventoryConfiguration(InventoryConfiguration *this)

{
  std::
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  ::~vector((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
             *)(this + 0xc0));
  FUN_00191c46(this + 0x34);
  InventoryFilter::~InventoryFilter((InventoryFilter *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}

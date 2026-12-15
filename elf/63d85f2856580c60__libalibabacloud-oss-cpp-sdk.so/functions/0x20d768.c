// 功能：InventoryConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x20d768
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::InventoryConfiguration
   const&) */

InventoryConfiguration * __thiscall
AlibabaCloud::OSS::InventoryConfiguration::operator=
          (InventoryConfiguration *this,InventoryConfiguration *param_1)

{
  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  InventoryFilter::operator=((InventoryFilter *)(this + 0x1c),(InventoryFilter *)(param_1 + 0x1c));
  FUN_001e956c(this + 0x34,param_1 + 0x34);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  std::
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  ::operator=((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
               *)(this + 0xc0),(vector *)(param_1 + 0xc0));
  return this;
}

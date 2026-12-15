// 功能：InventoryConfiguration：设置 Schedule。
// 名称：setSchedule
// 地址：0x1e95aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::setSchedule(AlibabaCloud::OSS::InventoryFrequency
   const&) */

void __thiscall
AlibabaCloud::OSS::InventoryConfiguration::setSchedule
          (InventoryConfiguration *this,InventoryFrequency *param_1)

{
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)param_1;
  return;
}

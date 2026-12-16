// 功能：析构 InventoryEncryption 对象。
// 名称：~InventoryEncryption
// 地址：0x191bcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryEncryption::~InventoryEncryption() */

InventoryEncryption * __thiscall
AlibabaCloud::OSS::InventoryEncryption::~InventoryEncryption(InventoryEncryption *this)

{
  InventorySSEKMS::~InventorySSEKMS((InventorySSEKMS *)(this + 4));
  return this;
}

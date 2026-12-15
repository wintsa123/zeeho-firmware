// 功能：析构 InventoryEncryption 对象。
// 名称：~InventoryEncryption
// 地址：0x2b39e6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryEncryption::~InventoryEncryption() */

InventoryEncryption * __thiscall
Aws::S3::Model::InventoryEncryption::~InventoryEncryption(InventoryEncryption *this)

{
  SSEKMS::~SSEKMS((SSEKMS *)(this + 4));
  return this;
}

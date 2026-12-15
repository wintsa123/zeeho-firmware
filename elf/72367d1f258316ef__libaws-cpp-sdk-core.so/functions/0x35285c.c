// 功能：析构 EncryptionMaterials 对象。
// 名称：~EncryptionMaterials
// 地址：0x35285c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::EncryptionMaterials::~EncryptionMaterials() */

EncryptionMaterials * __thiscall
Aws::Utils::Crypto::EncryptionMaterials::~EncryptionMaterials(EncryptionMaterials *this)

{
  ~EncryptionMaterials(this);
  operator_delete(this);
  return this;
}

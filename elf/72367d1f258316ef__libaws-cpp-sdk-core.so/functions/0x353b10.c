// 功能：构造 Sha256 对象。
// 名称：Sha256
// 地址：0x353b10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256::Sha256() */

Sha256 * __thiscall Aws::Utils::Crypto::Sha256::Sha256(Sha256 *this)

{
  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__Sha256_0065db80;
  CreateSha256Implementation((Crypto *)(this + 4));
  return this;
}

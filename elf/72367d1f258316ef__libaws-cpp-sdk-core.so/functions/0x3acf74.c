// 功能：构造 SymmetricCipher 对象。
// 名称：SymmetricCipher
// 地址：0x3acf74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipher::SymmetricCipher(Aws::Utils::Crypto::SymmetricCipher&&) */

SymmetricCipher * __thiscall
Aws::Utils::Crypto::SymmetricCipher::SymmetricCipher(SymmetricCipher *this,SymmetricCipher *param_1)

{
  type *ptVar1;

  *(undefined **)this = &DAT_0065f948;
  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>((CryptoBuffer *)(param_1 + 4));
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 4),(CryptoBuffer *)ptVar1);
  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>((CryptoBuffer *)(param_1 + 0x10));
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x10),(CryptoBuffer *)ptVar1);
  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>((CryptoBuffer *)(param_1 + 0x1c));
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x1c),(CryptoBuffer *)ptVar1);
  this[0x28] = param_1[0x28];
  return this;
}

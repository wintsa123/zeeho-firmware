// 功能：构造 SymmetricCipher 对象。
// 名称：SymmetricCipher
// 地址：0x3ace2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipher::SymmetricCipher(Aws::Utils::CryptoBuffer const&, unsigned
   int, bool) */

SymmetricCipher * __thiscall
Aws::Utils::Crypto::SymmetricCipher::SymmetricCipher
          (SymmetricCipher *this,CryptoBuffer *param_1,uint param_2,bool param_3)

{
  *(undefined **)this = &DAT_0065f948;
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 4),param_1);
  if (param_2 == 0) {
    CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x10),0);
  }
  else {
    GenerateIV(this + 0x10,param_2,param_3);
  }
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x1c),0);
  this[0x28] = (SymmetricCipher)0x0;
  return this;
}

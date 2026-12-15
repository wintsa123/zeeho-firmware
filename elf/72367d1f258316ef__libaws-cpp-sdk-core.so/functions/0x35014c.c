// 功能：构造 SymmetricCryptoBufSrc 对象。
// 名称：SymmetricCryptoBufSrc
// 地址：0x35014c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc::SymmetricCryptoBufSrc(std::istream&,
   Aws::Utils::Crypto::SymmetricCipher&, Aws::Utils::Crypto::CipherMode, unsigned int) */

SymmetricCryptoBufSrc * __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSrc::SymmetricCryptoBufSrc
          (SymmetricCryptoBufSrc *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  int iVar2;

  CryptoBuf::CryptoBuf((CryptoBuf *)this);
  *(undefined ***)this = &PTR__SymmetricCryptoBufSrc_0065d928;
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x20),1);
  *(undefined4 *)(this + 0x2c) = param_2;
  *(undefined4 *)(this + 0x30) = param_1;
  *(undefined4 *)(this + 0x34) = param_4;
  this[0x38] = (SymmetricCryptoBufSrc)0x0;
  *(undefined4 *)(this + 0x3c) = param_5;
  *(undefined4 *)(this + 0x40) = 1;
  iVar1 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x20));
  iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x20));
  std::streambuf::setg((char *)this,(char *)(iVar2 + iVar1),(char *)(iVar2 + iVar1));
  return this;
}

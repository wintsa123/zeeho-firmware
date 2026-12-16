// 功能：析构 SymmetricCryptoBufSink 对象。
// 名称：~SymmetricCryptoBufSink
// 地址：0x350e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSink::~SymmetricCryptoBufSink() */

SymmetricCryptoBufSink * __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSink::~SymmetricCryptoBufSink(SymmetricCryptoBufSink *this)

{
  *(undefined ***)this = &PTR__SymmetricCryptoBufSink_0065d8e4;
  FinalizeCiphersAndFlushSink(this);
  CryptoBuffer::~CryptoBuffer((CryptoBuffer *)(this + 0x20));
  CryptoBuf::~CryptoBuf((CryptoBuf *)this);
  return this;
}

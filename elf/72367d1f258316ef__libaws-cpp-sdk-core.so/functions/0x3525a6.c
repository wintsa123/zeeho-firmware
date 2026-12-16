// 功能：析构 SymmetricCryptoStream 对象。
// 名称：~SymmetricCryptoStream
// 地址：0x3525a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoStream::~SymmetricCryptoStream() */

SymmetricCryptoStream * __thiscall
Aws::Utils::Crypto::SymmetricCryptoStream::~SymmetricCryptoStream(SymmetricCryptoStream *this)

{
  ~SymmetricCryptoStream(this);
  operator_delete(this);
  return this;
}

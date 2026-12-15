// 功能：析构 CryptoBuf 对象。
// 名称：~CryptoBuf
// 地址：0x351508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CryptoBuf::~CryptoBuf() */

CryptoBuf * __thiscall Aws::Utils::Crypto::CryptoBuf::~CryptoBuf(CryptoBuf *this)

{
  ~CryptoBuf(this);
  operator_delete(this);
  return this;
}

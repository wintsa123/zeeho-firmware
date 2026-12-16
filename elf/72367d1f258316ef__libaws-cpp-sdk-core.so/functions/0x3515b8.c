// 功能：构造 CryptoBuf 对象。
// 名称：CryptoBuf
// 地址：0x3515b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CryptoBuf::CryptoBuf() */

CryptoBuf * __thiscall Aws::Utils::Crypto::CryptoBuf::CryptoBuf(CryptoBuf *this)

{
  std::streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__CryptoBuf_0065d984;
  return this;
}

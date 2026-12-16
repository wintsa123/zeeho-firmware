// 功能：构造 CryptoBuffer 对象。
// 名称：CryptoBuffer
// 地址：0x34fcb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::CryptoBuffer(Aws::Utils::CryptoBuffer const&) */

CryptoBuffer * __thiscall
Aws::Utils::CryptoBuffer::CryptoBuffer(CryptoBuffer *this,CryptoBuffer *param_1)

{
  Array<unsigned_char>::Array((Array<unsigned_char> *)this,(Array *)param_1);
  *(undefined ***)this = &PTR__CryptoBuffer_0065d58c;
  return this;
}

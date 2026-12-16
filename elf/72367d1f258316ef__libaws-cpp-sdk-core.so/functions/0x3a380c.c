// 功能：构造 CryptoBuffer 对象。
// 名称：CryptoBuffer
// 地址：0x3a380c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::CryptoBuffer(Aws::Utils::CryptoBuffer&&) */

CryptoBuffer * __thiscall
Aws::Utils::CryptoBuffer::CryptoBuffer(CryptoBuffer *this,CryptoBuffer *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>(param_1);
  Array<unsigned_char>::Array((Array<unsigned_char> *)this,(Array *)ptVar1);
  *(undefined ***)this = &PTR__CryptoBuffer_0065d58c;
  return this;
}

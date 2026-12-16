// 功能：CryptoBuffer：执行赋值操作。
// 名称：operator=
// 地址：0x33dad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::CryptoBuffer&&) */

CryptoBuffer * __thiscall
Aws::Utils::CryptoBuffer::operator=(CryptoBuffer *this,CryptoBuffer *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>(param_1);
  Array<unsigned_char>::operator=((Array<unsigned_char> *)this,(Array *)ptVar1);
  return this;
}

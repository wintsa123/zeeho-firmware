// 功能：构造 CRC32C 对象。
// 名称：CRC32C
// 地址：0x34edde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32C::CRC32C() */

CRC32C * __thiscall Aws::Utils::Crypto::CRC32C::CRC32C(CRC32C *this)

{
  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__CRC32C_0065d848;
  CreateCRC32CImplementation((Crypto *)(this + 4));
  return this;
}

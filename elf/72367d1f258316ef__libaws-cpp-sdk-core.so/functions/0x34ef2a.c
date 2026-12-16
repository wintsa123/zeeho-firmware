// 功能：构造 CRC32Impl 对象。
// 名称：CRC32Impl
// 地址：0x34ef2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32Impl::CRC32Impl() */

CRC32Impl * __thiscall Aws::Utils::Crypto::CRC32Impl::CRC32Impl(CRC32Impl *this)

{
  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__CRC32Impl_0065d828;
  *(undefined4 *)(this + 4) = 0;
  return this;
}

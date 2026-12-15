// 功能：析构 CRC32Impl 对象。
// 名称：~CRC32Impl
// 地址：0x34f74c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32Impl::~CRC32Impl() */

CRC32Impl * __thiscall Aws::Utils::Crypto::CRC32Impl::~CRC32Impl(CRC32Impl *this)

{
  *(undefined ***)this = &PTR__CRC32Impl_0065d828;
  Hash::~Hash((Hash *)this);
  return this;
}

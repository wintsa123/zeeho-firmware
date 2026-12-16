// 功能：析构 CRC32C 对象。
// 名称：~CRC32C
// 地址：0x34ee1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32C::~CRC32C() */

CRC32C * __thiscall Aws::Utils::Crypto::CRC32C::~CRC32C(CRC32C *this)

{
  *(undefined ***)this = &PTR__CRC32C_0065d848;
  std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 4));
  Hash::~Hash((Hash *)this);
  return this;
}

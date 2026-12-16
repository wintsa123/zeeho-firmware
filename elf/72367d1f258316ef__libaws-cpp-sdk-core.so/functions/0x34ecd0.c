// 功能：析构 CRC32 对象。
// 名称：~CRC32
// 地址：0x34ecd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32::~CRC32() */

CRC32 * __thiscall Aws::Utils::Crypto::CRC32::~CRC32(CRC32 *this)

{
  *(undefined ***)this = &PTR__CRC32_0065d868;
  std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 4));
  Hash::~Hash((Hash *)this);
  return this;
}

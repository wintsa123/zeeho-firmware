// 功能：析构 MD5 对象。
// 名称：~MD5
// 地址：0x352b88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::MD5::~MD5() */

MD5 * __thiscall Aws::Utils::Crypto::MD5::~MD5(MD5 *this)

{
  *(undefined ***)this = &PTR__MD5_0065daf4;
  std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 4));
  Hash::~Hash((Hash *)this);
  return this;
}

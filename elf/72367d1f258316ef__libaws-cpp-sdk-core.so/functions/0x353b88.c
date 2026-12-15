// 功能：析构 Sha256 对象。
// 名称：~Sha256
// 地址：0x353b88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256::~Sha256() */

Sha256 * __thiscall Aws::Utils::Crypto::Sha256::~Sha256(Sha256 *this)

{
  ~Sha256(this);
  operator_delete(this);
  return this;
}

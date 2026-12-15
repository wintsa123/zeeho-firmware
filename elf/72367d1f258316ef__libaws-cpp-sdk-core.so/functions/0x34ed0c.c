// 功能：析构 CRC32 对象。
// 名称：~CRC32
// 地址：0x34ed0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32::~CRC32() */

CRC32 * __thiscall Aws::Utils::Crypto::CRC32::~CRC32(CRC32 *this)

{
  ~CRC32(this);
  operator_delete(this);
  return this;
}

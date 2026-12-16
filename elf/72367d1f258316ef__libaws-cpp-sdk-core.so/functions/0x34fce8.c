// 功能：SecureRandomBytes：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x34fce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SecureRandomBytes::operator bool() const */

bool __thiscall
Aws::Utils::Crypto::SecureRandomBytes::operator_cast_to_bool(SecureRandomBytes *this)

{
  return (bool)((byte)this[4] ^ 1);
}

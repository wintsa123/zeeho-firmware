// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：operator*
// 地址：0x400cf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<unsigned long long>::TEMPNAMEPLACEHOLDERVALUE() const & */

undefined4 __thiscall
Aws::Crt::Optional<unsigned_long_long>::operator*(Optional<unsigned_long_long> *this)

{
  return *(undefined4 *)(this + 8);
}

// 功能：通过过程链接表转发对 Aws::Crt::Optional::operator* 的调用。
// 名称：operator*
// 地址：0x2f4318
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Optional<unsigned_long_long>::operator*(Optional<unsigned_long_long> *this)

{
  operator*(this);
  return;
}

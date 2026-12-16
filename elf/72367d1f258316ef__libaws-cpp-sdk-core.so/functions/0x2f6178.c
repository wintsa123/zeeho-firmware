// 功能：通过过程链接表转发对 std::__atomic_base::operator++ 的调用。
// 名称：operator++
// 地址：0x2f6178
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::__atomic_base<long_long>::operator++(__atomic_base<long_long> *this)

{
  operator++(this);
  return;
}

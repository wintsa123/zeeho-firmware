// 功能：通过过程链接表转发对 std::istreambuf_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0xde708
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::operator++
          (istreambuf_iterator<char,std::char_traits<char>> *this)

{
  operator++(this);
  return;
}

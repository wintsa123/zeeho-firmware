// 功能：通过过程链接表转发对 std::istreambuf_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0xe451c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
          (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this)

{
  operator++(this);
  return;
}

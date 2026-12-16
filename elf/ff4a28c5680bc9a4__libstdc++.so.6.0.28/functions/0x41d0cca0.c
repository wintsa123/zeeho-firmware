// 功能：构造 time_put 对象。
// 名称：time_put
// 地址：0x41d0cca0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::time_put(unsigned int) */

void __thiscall
std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::time_put
          (time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this,
          uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__time_put_41d66cfc;
  return;
}

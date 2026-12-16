// 功能：构造 num_get 对象。
// 名称：num_get
// 地址：0x41d0c7fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::num_get(unsigned int) */

void __thiscall
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::num_get
          (num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this,
          uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__num_get_41d66afc;
  return;
}

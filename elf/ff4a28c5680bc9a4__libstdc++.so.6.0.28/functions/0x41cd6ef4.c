// 功能：构造 time_get 对象。
// 名称：time_get
// 地址：0x41cd6ef4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::time_get(unsigned int) */

void __thiscall
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::time_get
          (time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__time_get_41d6539c;
  return;
}

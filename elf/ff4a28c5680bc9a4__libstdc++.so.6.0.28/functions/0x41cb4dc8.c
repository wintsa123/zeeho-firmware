// 功能：析构 __basic_file 对象。
// 名称：~__basic_file
// 地址：0x41cb4dc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::~__basic_file() */

__basic_file<char> * __thiscall std::__basic_file<char>::~__basic_file(__basic_file<char> *this)

{
  close(this);
  return this;
}

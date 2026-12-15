// 功能：刷新流缓冲区（fflush）。
// 名称：sync
// 地址：0x41cb4ea0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::sync() */

void __thiscall std::__basic_file<char>::sync(__basic_file<char> *this)

{
  fflush(*(FILE **)this);
  return;
}

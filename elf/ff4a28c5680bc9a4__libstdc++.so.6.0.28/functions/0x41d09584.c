// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d09584
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::allocator<char> const&) */

void __thiscall std::__cxx11::string::string(string *this,allocator *param_1)

{
  this[8] = (string)0x0;
  *(string **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  return;
}

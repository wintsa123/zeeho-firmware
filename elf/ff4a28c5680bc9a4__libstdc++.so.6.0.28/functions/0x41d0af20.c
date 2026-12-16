// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d0af20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(char const*, std::allocator<char> const&) */

string * __thiscall std::__cxx11::string::string(string *this,char *param_1,allocator *param_2)

{
  size_t sVar1;
  char *pcVar2;

  pcVar2 = (char *)0xffffffff;
  *(string **)this = this + 8;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    pcVar2 = param_1 + sVar1;
  }
  _M_construct<char_const*>(this,param_1,pcVar2,0);
  return this;
}

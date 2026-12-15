// 功能：构造 pair 对象。
// 名称：pair<char_const*,char_const*,true>
// 地址：0x3bfd7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<char const*, char const*>::pair<char const*, char const*, true>(char const* const&,
   char const* const&) */

pair<char_const*,char_const*> * __thiscall
std::pair<char_const*,char_const*>::pair<char_const*,char_const*,true>
          (pair<char_const*,char_const*> *this,char **param_1,char **param_2)

{
  *(char **)this = *param_1;
  *(char **)(this + 4) = *param_2;
  return this;
}

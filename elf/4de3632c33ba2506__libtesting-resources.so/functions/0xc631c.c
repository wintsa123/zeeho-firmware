// 功能：构造 pair 对象。
// 名称：pair<char,char_const*&,true>
// 地址：0xc631c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<char, char const*>::pair<char, char const*&, true>(char&&, char const*&) */

pair<char,char_const*> * __thiscall
std::pair<char,char_const*>::pair<char,char_const*&,true>
          (pair<char,char_const*> *this,char *param_1,char **param_2)

{
  pair<char,char_const*> *ppVar1;
  char **ppcVar2;

  ppVar1 = (pair<char,char_const*> *)forward<char>((type *)param_1);
  *this = *ppVar1;
  ppcVar2 = forward<char_const*&>((type *)param_2);
  *(char **)(this + 4) = *ppcVar2;
  return this;
}

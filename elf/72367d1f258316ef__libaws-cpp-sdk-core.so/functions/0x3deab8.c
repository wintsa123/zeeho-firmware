// 功能：构造 _Head_base 对象。
// 名称：_Head_base<char_const*>
// 地址：0x3deab8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<3u, char const*, false>::_Head_base<char const*>(char const*&&) */

_Head_base<3u,char_const*,false> * __thiscall
std::_Head_base<3u,char_const*,false>::_Head_base<char_const*>
          (_Head_base<3u,char_const*,false> *this,char **param_1)

{
  char **ppcVar1;

  ppcVar1 = forward<char_const*>((type *)param_1);
  *(char **)this = *ppcVar1;
  return this;
}

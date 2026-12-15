// 功能：构造 basic_regex 对象。
// 名称：basic_regex<char_const*>
// 地址：0x22fc6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_regex<char, std::__cxx11::regex_traits<char> >::basic_regex<char const*>(char
   const*, char const*, std::regex_constants::syntax_option_type) */

basic_regex<char,std::__cxx11::regex_traits<char>> * __thiscall
std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::basic_regex<char_const*>
          (basic_regex<char,std::__cxx11::regex_traits<char>> *this,char *param_1,char *param_2,
          undefined4 param_4)

{
  type *ptVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *local_24;
  char *local_20;
  basic_regex<char,std::__cxx11::regex_traits<char>> *local_1c;
  undefined1 auStack_14 [4];

  local_24 = param_2;
  local_20 = param_1;
  local_1c = this;
  ptVar1 = move<char_const*&>(&local_20);
  uVar2 = *(undefined4 *)ptVar1;
  ptVar1 = move<char_const*&>(&local_24);
  uVar3 = *(undefined4 *)ptVar1;
  std::locale::locale(auStack_14);
  basic_regex<char_const*>(local_1c,uVar2,uVar3,auStack_14,param_4);
  std::locale::~locale(auStack_14);
  return local_1c;
}

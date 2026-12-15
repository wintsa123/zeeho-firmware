// 功能：构造 pair 对象。
// 名称：pair<char_const(&)[11],char_const*&,true>
// 地址：0x3adcce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, std::__cxx11::string >::pair<char const (&) [11], char
   const*&, true>(char const (&) [11], char const*&) */

pair<std::__cxx11::string_const,std::__cxx11::string> * __thiscall
std::pair<std::__cxx11::string_const,std::__cxx11::string>::
pair<char_const(&)[11],char_const*&,true>
          (pair<std::__cxx11::string_const,std::__cxx11::string> *this,char *param_1,char **param_2)

{
  char cVar1;
  char **ppcVar2;
  char *pcVar3;
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];

  cVar1 = ::const((_func_forward_type_ptr_conflict5 **)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,(char *)(int)cVar1,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  ppcVar2 = forward<char_const*&>((type *)param_2);
  pcVar3 = *ppcVar2;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x18),pcVar3,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}

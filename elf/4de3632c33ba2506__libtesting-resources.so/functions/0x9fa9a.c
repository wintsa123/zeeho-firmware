// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<char_const*,std::__cxx11::string>,char_const*&,char_const*>
// 地址：0x9fa9a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::pair<char const*, std::__cxx11::string > >
   >::construct<std::pair<char const*, std::__cxx11::string >, char const*&, char
   const*>(std::allocator<std::pair<char const*, std::__cxx11::string > >&, std::pair<char const*,
   std::__cxx11::string >*, char const*&, char const*&&) */

void std::allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::
     construct<std::pair<char_const*,std::__cxx11::string>,char_const*&,char_const*>
               (allocator *param_1,pair *param_2,char **param_3,char **param_4)

{
  char **ppcVar1;
  char **ppcVar2;

  ppcVar1 = forward<char_const*&>((type *)param_3);
  ppcVar2 = forward<char_const*>((type *)param_4);
  __gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::
  construct<std::pair<char_const*,std::__cxx11::string>,char_const*&,char_const*>
            ((new_allocator<std::pair<char_const*,std::__cxx11::string>> *)param_1,param_2,ppcVar1,
             ppcVar2);
  return;
}

// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>>
// 地址：0xa0418
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::pair<char const*, std::__cxx11::string >
   >::construct<std::pair<char const*, std::__cxx11::string >, std::pair<char const*,
   std::__cxx11::string > >(std::pair<char const*, std::__cxx11::string >*, std::pair<char const*,
   std::__cxx11::string >&&) */

void __thiscall
__gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::
construct<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>>
          (new_allocator<std::pair<char_const*,std::__cxx11::string>> *this,pair *param_1,
          pair *param_2)

{
  pair *ppVar1;
  pair<char_const*,std::__cxx11::string> *this_00;

  ppVar1 = std::forward<std::pair<char_const*,std::__cxx11::string>>((type *)param_2);
  this_00 = operator_new(0x1c,param_1);
  std::pair<char_const*,std::__cxx11::string>::pair(this_00,ppVar1);
  return;
}

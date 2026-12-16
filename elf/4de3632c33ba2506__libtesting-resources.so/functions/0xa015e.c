// 功能：std::_Destroy_aux<false>::__destroy：循环销毁 [first,last) 内每个 pair 元素。
// 名称：__destroy<std::pair<char_const*,std::__cxx11::string>*>
// 地址：0xa015e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::pair<char const*, std::__cxx11::string
   >*>(std::pair<char const*, std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string
   >*) */

void std::_Destroy_aux<false>::__destroy<std::pair<char_const*,std::__cxx11::string>*>
               (pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x1c) {
    ppVar1 = __addressof<std::pair<char_const*,std::__cxx11::string>>(local_c);
    _Destroy<std::pair<char_const*,std::__cxx11::string>>(ppVar1);
  }
  return;
}

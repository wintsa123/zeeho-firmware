// 功能：循环遍历 [first,last) 内每个 string 对象，调用 _Destroy<string> 逐个析构。
// 名称：__destroy<std::__cxx11::string*>
// 地址：0xcd62e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(std::__cxx11::string*,
   std::__cxx11::string*) */

void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(string *param_1,string *param_2)

{
  string *psVar1;
  string *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x18) {
    psVar1 = __addressof<std::__cxx11::string>(local_c);
    _Destroy<std::__cxx11::string>(psVar1);
  }
  return;
}

// 功能：循环调用 _Construct<string,const char* const&> 把 C 字符串逐个构造为未初始化 string，返回尾指针。
// 名称：__uninit_copy<char_const*const*,std::__cxx11::string*>
// 地址：0xd2538
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string* std::__uninitialized_copy<false>::__uninit_copy<char const* const*,
   std::__cxx11::string*>(char const* const*, char const* const*, std::__cxx11::string*) */

string * std::__uninitialized_copy<false>::__uninit_copy<char_const*const*,std::__cxx11::string*>
                   (char **param_1,char **param_2,string *param_3)

{
  string *psVar1;
  char **local_14;
  string *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 1) {
    psVar1 = __addressof<std::__cxx11::string>(local_c);
    _Construct<std::__cxx11::string,char_const*const&>(psVar1,local_14);
    local_c = local_c + 0x18;
  }
  return local_c;
}

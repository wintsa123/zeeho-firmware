// 功能：实现 _M_handle_repeat：解析输入并执行相应处理流程；调用 _M_dfs、_M_rep_once_more，根据条件分支处理，读写参数对象字段。
// 名称：_M_handle_repeat
// 地址：0x235b8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   false>::_M_handle_repeat(std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_Match_mode, long)
    */

void __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_handle_repeat(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
                   *this,undefined1 param_2,uint param_3)

{
  int iVar1;

  iVar1 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
          operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                      *)(*(int *)(this + 0x1c) + 0x1c),param_3);
  if (*(char *)(iVar1 + 0xc) == '\x01') {
    if ((this[0x48] !=
         (_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
          )0x1) &&
       (_M_dfs(this,param_2,*(undefined4 *)(iVar1 + 4)),
       this[0x48] !=
       (_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
        )0x1)) {
      _M_rep_once_more(this,param_2,param_3);
    }
  }
  else {
    _M_rep_once_more(this,param_2,param_3);
    _M_dfs(this,param_2,*(undefined4 *)(iVar1 + 4));
  }
  return;
}

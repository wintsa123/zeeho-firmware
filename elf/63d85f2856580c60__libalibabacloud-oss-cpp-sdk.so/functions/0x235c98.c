// 功能：实现 _M_handle_subexpr_end：解析输入并执行相应处理流程；调用 _M_dfs，读写参数对象字段。
// 名称：_M_handle_subexpr_end
// 地址：0x235c98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   false>::_M_handle_subexpr_end(std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_Match_mode, long)
    */

void __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_handle_subexpr_end
          (_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
           *this,undefined1 param_2,uint param_3)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *local_10;
  int local_c;

  local_c = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
            operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                        *)(*(int *)(this + 0x1c) + 0x1c),param_3);
  local_10 = (sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *)
             vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
             ::operator[]((vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                           *)this,*(uint *)(local_c + 8));
  local_1c = *(undefined4 *)local_10;
  uStack_18 = *(undefined4 *)(local_10 + 4);
  uStack_14 = *(undefined4 *)(local_10 + 8);
  *(undefined4 *)(local_10 + 4) = *(undefined4 *)(this + 0xc);
  local_10[8] = (sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>)0x1;
  _M_dfs(this,param_2,*(undefined4 *)(local_c + 4));
  __cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::operator=
            (local_10,(sub_match *)&local_1c);
  return;
}

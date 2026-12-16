// 功能：实现 _M_dfs：处理相关业务逻辑；调用 _M_visited、_M_opcode、_M_handle_alternative、_M_handle_repeat、_M_handle_backref，按多分支选择处理路径。
// 名称：_M_dfs
// 地址：0x233fd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   false>::_M_dfs(std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_Match_mode, long)
    */

void __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_dfs(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
         *this,undefined1 param_2,uint param_3)

{
  int iVar1;
  _State<char> *this_00;
  undefined4 uVar2;

  iVar1 = _State_info<std::integral_constant<bool,false>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
          ::_M_visited((_State_info<std::integral_constant<bool,false>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
                        *)(this + 0x30),param_3);
  if (iVar1 == 0) {
    this_00 = (_State<char> *)
              vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
              operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                          *)(*(int *)(this + 0x1c) + 0x1c),param_3);
    uVar2 = _State<char>::_M_opcode(this_00);
    switch(uVar2) {
    case 1:
      _M_handle_alternative(this,param_2,param_3);
      break;
    case 2:
      _M_handle_repeat(this,param_2,param_3);
      break;
    case 3:
      _M_handle_backref(this,param_2,param_3);
      break;
    case 4:
      _M_handle_line_begin_assertion(this,param_2,param_3);
      break;
    case 5:
      _M_handle_line_end_assertion(this,param_2,param_3);
      break;
    case 6:
      _M_handle_word_boundary(this,param_2,param_3);
      break;
    case 7:
      _M_handle_subexpr_lookahead(this,param_2,param_3);
      break;
    case 8:
      _M_handle_subexpr_begin(this,param_2,param_3);
      break;
    case 9:
      _M_handle_subexpr_end(this,param_2,param_3);
      break;
    case 0xb:
      _M_handle_match(this,param_2,param_3);
      break;
    case 0xc:
      _M_handle_accept(this,param_2,param_3);
    }
  }
  return;
}

// 功能：实现 _M_handle_match：解析输入并执行相应处理流程；调用 _M_matches、_M_queue，根据条件分支处理。
// 名称：_M_handle_match
// 地址：0x235e3e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   false>::_M_handle_match(std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_Match_mode, long)
    */

void __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_handle_match(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
                  *this,undefined4 param_2,uint param_3)

{
  bool bVar1;
  _State<char> *this_00;
  char *pcVar2;
  int iVar3;

  this_00 = (_State<char> *)
            vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
            operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                        *)(*(int *)(this + 0x1c) + 0x1c),param_3);
  bVar1 = __gnu_cxx::operator==(this + 0xc,this + 0x14);
  if (!bVar1) {
    pcVar2 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                               ((__normal_iterator<char_const*,std::__cxx11::string> *)(this + 0xc))
    ;
    iVar3 = _State<char>::_M_matches(this_00,*pcVar2);
    if (iVar3 != 0) {
      _State_info<std::integral_constant<bool,false>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
      ::_M_queue((_State_info<std::integral_constant<bool,false>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
                  *)(this + 0x30),*(long *)(this_00 + 4),(vector *)this);
    }
  }
  return;
}

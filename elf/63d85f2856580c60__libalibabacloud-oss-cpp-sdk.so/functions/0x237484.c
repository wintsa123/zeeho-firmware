// 功能：实现 _M_insert_char_matcher<false,true>：设置、写入或发送数据；调用 std::__cxx11::regex_traits<char> >::_M_insert_char_matcher<false, true>、std::__cxx11::regex_traits<char>>::_M_insert_char_matcher<false,true>、_CharMatcher、std::__detail::_CharMatcher<std::__cxx11::regex_tr…
// 名称：_M_insert_char_matcher<false,true>
// 地址：0x237484
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_insert_char_matcher<false,
   true>() */

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_insert_char_matcher<false,true>
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  _NFA *p_Var1;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var2;
  char *pcVar3;
  long lVar4;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_3c [12];
  function<bool(char)> afStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;

  p_Var1 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0xc4));
  p_Var2 = (_NFA<std::__cxx11::regex_traits<char>> *)
           __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xc4));
  pcVar3 = (char *)std::__cxx11::string::operator[]((uint)(this + 0xcc));
  _CharMatcher<std::__cxx11::regex_traits<char>,false,true>::_CharMatcher
            ((_CharMatcher<std::__cxx11::regex_traits<char>,false,true> *)&local_20,*pcVar3,
             *(regex_traits **)(this + 0x10c));
  function<bool(char)>::
  function<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,true>,void,void>
            (afStack_30,local_20,uStack_1c);
  lVar4 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_matcher(p_Var2,afStack_30);
  _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_3c,p_Var1,lVar4);
  stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
  ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
          *)(this + 0xe4),(_StateSeq *)a_Stack_3c);
  function<bool(char)>::~function(afStack_30);
  return;
}

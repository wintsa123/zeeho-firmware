// 功能：实现 _M_insert_character_class_matcher<false,false>：设置、写入或发送数据；调用 std::__cxx11::regex_traits<char> >::_M_insert_character_class_matcher<false, false>、std::__cxx11::regex_traits<char>>:: _M_insert_character_class_matcher<false,false>、is、_BracketMatcher、_M_add_…
// 名称：_M_insert_character_class_matcher<false,false>
// 地址：0x237976
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__detail::_Compiler<std::__cxx11::regex_traits<char>
   >::_M_insert_character_class_matcher<false, false>() */

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
_M_insert_character_class_matcher<false,false>(_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  bool bVar1;
  char *pcVar2;
  _NFA *p_Var3;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var4;
  type *ptVar5;
  long lVar6;
  ctype<char> *this_00;
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false> a_Stack_f4 [96];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_94 [12];
  function<bool(char)> afStack_88 [16];
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false> a_Stack_78 [100];

  this_00 = *(ctype<char> **)(this + 0x110);
  pcVar2 = (char *)std::__cxx11::string::operator[]((uint)(this + 0xcc));
  bVar1 = (bool)ctype<char>::is(this_00,0x100,*pcVar2);
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_BracketMatcher
            (a_Stack_f4,bVar1,*(regex_traits **)(this + 0x10c));
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_add_character_class
            (a_Stack_f4,(string *)(this + 0xcc),false);
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_ready(a_Stack_f4);
  p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0xc4));
  p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
           __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xc4));
  ptVar5 = move<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&>
                     ((_BracketMatcher *)a_Stack_f4);
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_BracketMatcher
            (a_Stack_78,(_BracketMatcher *)ptVar5);
  function<bool(char)>::
  function<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>,void,void>
            (afStack_88,a_Stack_78);
  lVar6 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_matcher(p_Var4,afStack_88);
  _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_94,p_Var3,lVar6);
  stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
  ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
          *)(this + 0xe4),(_StateSeq *)a_Stack_94);
  function<bool(char)>::~function(afStack_88);
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::~_BracketMatcher(a_Stack_78);
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::~_BracketMatcher(a_Stack_f4);
  return;
}

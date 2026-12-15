// 功能：实现 _M_assertion：处理相关业务逻辑；调用 _M_match_token、_M_disjunction、__throw_regex_error、_M_pop、_M_insert_accept，根据条件分支处理，返回处理结果。
// 名称：_M_assertion
// 地址：0x234910
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_assertion() */

undefined4 __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_assertion
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  char cVar1;
  int iVar2;
  _NFA *p_Var3;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var4;
  long lVar5;
  char *pcVar6;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_58 [4];
  long local_54;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_4c [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_40 [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_34 [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_28 [15];
  bool local_19;

  iVar2 = _M_match_token(this,0x16);
  if (iVar2 == 0) {
    iVar2 = _M_match_token(this,0x17);
    if (iVar2 == 0) {
      iVar2 = _M_match_token(this,0x18);
      if (iVar2 == 0) {
        iVar2 = _M_match_token(this,7);
        if (iVar2 == 0) {
          return 0;
        }
        pcVar6 = (char *)std::__cxx11::string::operator[]((uint)(this + 0xcc));
        local_19 = *pcVar6 == 'n';
        _M_disjunction(this);
        cVar1 = _M_match_token(this,8);
        if (cVar1 != '\x01') {
          __throw_regex_error(5,_FUN_00234aec + 0x234a68);
        }
        _M_pop();
        p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                 __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0xc4));
        lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_accept(p_Var4);
        _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_58,lVar5);
        p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0xc4));
        p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                 __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0xc4));
        lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_lookahead
                          (p_Var4,local_54,local_19);
        _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_28,p_Var3,lVar5);
        stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
        ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                *)(this + 0xe4),(_StateSeq *)a_Stack_28);
      }
      else {
        p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0xc4));
        p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                 __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0xc4));
        pcVar6 = (char *)std::__cxx11::string::operator[]((uint)(this + 0xcc));
        lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_word_bound(p_Var4,*pcVar6 == 'n');
        _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_34,p_Var3,lVar5);
        stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
        ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                *)(this + 0xe4),(_StateSeq *)a_Stack_34);
      }
    }
    else {
      p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 0xc4));
      p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
               __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0xc4));
      lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_line_end(p_Var4);
      _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_40,p_Var3,lVar5);
      stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
      ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
              *)(this + 0xe4),(_StateSeq *)a_Stack_40);
    }
  }
  else {
    p_Var3 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0xc4));
    p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
             __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0xc4));
    lVar5 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_line_begin(p_Var4);
    _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_4c,p_Var3,lVar5);
    stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
    ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
            *)(this + 0xe4),(_StateSeq *)a_Stack_4c);
  }
  return 1;
}

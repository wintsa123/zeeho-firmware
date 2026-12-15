// 功能：实现 _M_disjunction：处理相关业务逻辑；调用 _M_alternative、_M_match_token、_M_pop、_M_insert_dummy、_M_append，包含循环遍历，返回处理结果。
// 名称：_M_disjunction
// 地址：0x23130a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_disjunction() */

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_disjunction
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  int iVar1;
  _NFA<std::__cxx11::regex_traits<char>> *this_00;
  _NFA *p_Var2;
  long lVar3;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_38 [4];
  long local_34;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_2c [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_20 [12];
  long local_14;

  _M_alternative(this);
  while (iVar1 = _M_match_token(this,0x13), iVar1 != 0) {
    _M_pop();
    _M_alternative(this);
    _M_pop();
    this_00 = (_NFA<std::__cxx11::regex_traits<char>> *)
              __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(this + 0xc4));
    local_14 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_dummy(this_00);
    _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_2c,local_14);
    _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_38,local_14);
    p_Var2 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0xc4));
    lVar3 = __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(this + 0xc4));
    lVar3 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_alt(lVar3,local_34,a_Stack_2c[4]);
    _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_20,p_Var2,lVar3,local_14);
    stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
    ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
            *)(this + 0xe4),(_StateSeq *)a_Stack_20);
  }
  return;
}

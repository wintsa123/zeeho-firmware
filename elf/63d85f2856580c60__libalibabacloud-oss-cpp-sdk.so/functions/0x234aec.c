// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _M_match_token、_M_try_char、_M_bracket_expression、_M_insert_subexpr_begin、_StateSeq，使用字符串 "Parenthesis is not closed."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00234aec
// 地址：0x234aec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00234aec(_Compiler<std::__cxx11::regex_traits<char>> *param_1)

{
  char cVar1;
  int iVar2;
  _NFA *p_Var3;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var4;
  uint uVar5;
  long lVar6;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_58 [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_4c [12];
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_40 [12];
  _StateSeq a_Stack_34 [12];
  _StateSeq a_Stack_28 [16];

  iVar2 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_match_token
                    (param_1,0,param_1);
  if (iVar2 == 0) {
    iVar2 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_try_char(param_1);
    if (iVar2 == 0) {
      iVar2 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_match_token(param_1,4);
      if (iVar2 == 0) {
        iVar2 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_match_token
                          (param_1,0xe);
        if (iVar2 == 0) {
          iVar2 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_match_token
                            (param_1,6);
          if (iVar2 == 0) {
            iVar2 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_match_token
                              (param_1,5);
            if (iVar2 == 0) {
              cVar1 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
                      _M_bracket_expression(param_1);
              if (cVar1 != '\x01') {
                return 0;
              }
            }
            else {
              p_Var3 = (_NFA *)std::
                               __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                            *)(param_1 + 0xc4));
              p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                       std::
                       __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(param_1 + 0xc4));
              lVar6 = std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_subexpr_begin
                                (p_Var4);
              std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq
                        (a_Stack_58,p_Var3,lVar6);
              std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_disjunction(param_1);
              cVar1 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_match_token
                                (param_1,8);
              if (cVar1 != '\x01') {
                std::__throw_regex_error(5,"Parenthesis is not closed.");
              }
              std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_pop();
              std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>::_M_append
                        (a_Stack_58,a_Stack_28);
              p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                       std::
                       __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(param_1 + 0xc4));
              lVar6 = std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_subexpr_end
                                (p_Var4);
              std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>::_M_append
                        (a_Stack_58,lVar6);
              std::
              stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
              ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                      *)(param_1 + 0xe4),(_StateSeq *)a_Stack_58);
            }
          }
          else {
            p_Var3 = (_NFA *)std::
                             __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(param_1 + 0xc4));
            p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                     std::
                     __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(param_1 + 0xc4));
            lVar6 = std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_dummy(p_Var4);
            std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq
                      (a_Stack_4c,p_Var3,lVar6);
            std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_disjunction(param_1);
            cVar1 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_match_token
                              (param_1,8);
            if (cVar1 != '\x01') {
              std::__throw_regex_error(5,"Parenthesis is not closed.");
            }
            std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_pop();
            std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>::_M_append
                      (a_Stack_4c,a_Stack_34);
            std::
            stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
            ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                    *)(param_1 + 0xe4),(_StateSeq *)a_Stack_4c);
          }
        }
        else {
          iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,1);
          if (iVar2 == 0) {
            iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,8);
            if (iVar2 == 0) {
              std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
              _M_insert_character_class_matcher<false,false>(param_1);
            }
            else {
              std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
              _M_insert_character_class_matcher<false,true>(param_1);
            }
          }
          else {
            iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,8);
            if (iVar2 == 0) {
              std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
              _M_insert_character_class_matcher<true,false>(param_1);
            }
            else {
              std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
              _M_insert_character_class_matcher<true,true>(param_1);
            }
          }
        }
      }
      else {
        p_Var3 = (_NFA *)std::
                         __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(param_1 + 0xc4));
        p_Var4 = (_NFA<std::__cxx11::regex_traits<char>> *)
                 std::
                 __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(param_1 + 0xc4));
        uVar5 = std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_cur_int_value
                          (param_1,10);
        lVar6 = std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_backref
                          (p_Var4,uVar5);
        std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq
                  (a_Stack_40,p_Var3,lVar6);
        std::
        stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
        ::push((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                *)(param_1 + 0xe4),(_StateSeq *)a_Stack_40);
      }
    }
    else {
      iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,1);
      if (iVar2 == 0) {
        iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,8);
        if (iVar2 == 0) {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_char_matcher<false,false>(param_1);
        }
        else {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_char_matcher<false,true>(param_1);
        }
      }
      else {
        iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,8);
        if (iVar2 == 0) {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_char_matcher<true,false>(param_1);
        }
        else {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_char_matcher<true,true>(param_1);
        }
      }
    }
  }
  else {
    iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,0x10);
    if (iVar2 == 0) {
      iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,1);
      if (iVar2 == 0) {
        iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,8);
        if (iVar2 == 0) {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_any_matcher_posix<false,false>(param_1);
        }
        else {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_any_matcher_posix<false,true>(param_1);
        }
      }
      else {
        iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,8);
        if (iVar2 == 0) {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_any_matcher_posix<true,false>(param_1);
        }
        else {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_any_matcher_posix<true,true>(param_1);
        }
      }
    }
    else {
      iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,1);
      if (iVar2 == 0) {
        iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,8);
        if (iVar2 == 0) {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_any_matcher_ecma<false,false>(param_1);
        }
        else {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_any_matcher_ecma<false,true>(param_1);
        }
      }
      else {
        iVar2 = std::regex_constants::operator&(*(undefined4 *)param_1,8);
        if (iVar2 == 0) {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_any_matcher_ecma<true,false>(param_1);
        }
        else {
          std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
          _M_insert_any_matcher_ecma<true,true>(param_1);
        }
      }
    }
  }
  return 1;
}

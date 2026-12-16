// 功能：实现 _M_eliminate_dummy：处理相关业务逻辑；调用 begin、end、_M_opcode、_State_base::_M_has_alt，操作全局量 LAB_00231546、LAB_00231594，根据条件分支处理，包含循环遍历。
// 名称：_M_eliminate_dummy
// 地址：0x23151e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::_M_eliminate_dummy() */

void __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_eliminate_dummy
          (_NFA<std::__cxx11::regex_traits<char>> *this)

{
  bool bVar1;
  _State<char> *p_Var2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  _State_base *local_10;
  _NFA<std::__cxx11::regex_traits<char>> *local_c;

  local_c = this;
  local_14 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::begin
                       ((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                         *)(this + 0x1c));
  local_18 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::end
                       ((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                         *)(local_c + 0x1c));
LAB_00231546:
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_14,(__normal_iterator *)&local_18);
  if (!bVar1) {
    return;
  }
  local_10 = (_State_base *)
             __gnu_cxx::
             __normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
             ::operator*((__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                          *)&local_14);
  do {
    if (*(int *)(local_10 + 4) < 0) {
LAB_00231594:
      bVar1 = false;
    }
    else {
      p_Var2 = (_State<char> *)
               vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
               operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                           *)(this + 0x1c),*(uint *)(local_10 + 4));
      iVar3 = _State<char>::_M_opcode(p_Var2);
      if (iVar3 != 10) goto LAB_00231594;
      bVar1 = true;
    }
    if (!bVar1) break;
    iVar3 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
            operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                        *)(this + 0x1c),*(uint *)(local_10 + 4));
    *(undefined4 *)(local_10 + 4) = *(undefined4 *)(iVar3 + 4);
  } while( true );
  iVar3 = _State_base::_M_has_alt(local_10);
  if (iVar3 != 0) {
    do {
      if (*(int *)(local_10 + 8) < 0) {
LAB_002315f0:
        bVar1 = false;
      }
      else {
        p_Var2 = (_State<char> *)
                 vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
                 operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                             *)(this + 0x1c),*(uint *)(local_10 + 8));
        iVar3 = _State<char>::_M_opcode(p_Var2);
        if (iVar3 != 10) goto LAB_002315f0;
        bVar1 = true;
      }
      if (!bVar1) break;
      iVar3 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
              operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                          *)(this + 0x1c),*(uint *)(local_10 + 8));
      *(undefined4 *)(local_10 + 8) = *(undefined4 *)(iVar3 + 4);
    } while( true );
  }
  __gnu_cxx::
  __normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
  ::operator++((__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                *)&local_14);
  goto LAB_00231546;
}

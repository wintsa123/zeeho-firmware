// 功能：实现 _M_insert_subexpr_end：设置、写入或发送数据；调用 _State、back、pop_back、move<std::__detail::_State<char>&>、_M_insert_state，返回处理结果。
// 名称：_M_insert_subexpr_end
// 地址：0x23147a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::_M_insert_subexpr_end() */

undefined4 __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_subexpr_end
          (_NFA<std::__cxx11::regex_traits<char>> *this)

{
  undefined4 *puVar1;
  type *ptVar2;
  undefined4 uVar3;
  _State<char> a_Stack_40 [8];
  undefined4 local_38;
  _State<char> a_Stack_28 [28];

  _State<char>::_State(a_Stack_40,9);
  puVar1 = (undefined4 *)
           vector<unsigned_int,std::allocator<unsigned_int>>::back
                     ((vector<unsigned_int,std::allocator<unsigned_int>> *)this);
  local_38 = *puVar1;
  vector<unsigned_int,std::allocator<unsigned_int>>::pop_back
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)this);
  ptVar2 = move<std::__detail::_State<char>&>(a_Stack_40);
  _State<char>::_State(a_Stack_28,ptVar2);
  uVar3 = _M_insert_state(this,a_Stack_28);
  _State<char>::~_State(a_Stack_28);
  _State<char>::~_State(a_Stack_40);
  return uVar3;
}

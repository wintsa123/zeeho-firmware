// 功能：实现 _M_insert_subexpr_begin：设置、写入或发送数据；调用 push_back、_State、move<std::__detail::_State<char>&>、_M_insert_state，读写参数对象字段，返回处理结果。
// 名称：_M_insert_subexpr_begin
// 地址：0x231262
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::_M_insert_subexpr_begin() */

undefined4 __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_subexpr_begin
          (_NFA<std::__cxx11::regex_traits<char>> *this)

{
  type *ptVar1;
  undefined4 uVar2;
  _State<char> a_Stack_44 [8];
  uint local_3c;
  uint local_2c;
  _State<char> a_Stack_28 [28];

  local_2c = *(uint *)(this + 0x14);
  *(uint *)(this + 0x14) = local_2c + 1;
  vector<unsigned_int,std::allocator<unsigned_int>>::push_back
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)this,&local_2c);
  _State<char>::_State(a_Stack_44,8);
  local_3c = local_2c;
  ptVar1 = move<std::__detail::_State<char>&>(a_Stack_44);
  _State<char>::_State(a_Stack_28,ptVar1);
  uVar2 = _M_insert_state(this,a_Stack_28);
  _State<char>::~_State(a_Stack_28);
  _State<char>::~_State(a_Stack_44);
  return uVar2;
}

// 功能：list：插入元素。
// 名称：insert
// 地址：0x34abd2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<Aws::Utils::Array<unsigned char>, std::allocator<Aws::Utils::Array<unsigned
   char> > >::insert(std::_List_const_iterator<Aws::Utils::Array<unsigned char> >,
   Aws::Utils::Array<unsigned char> const&) */

undefined4 __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::insert
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this,undefined4 param_2,Array *param_3)

{
  _List_node *p_Var1;
  undefined4 local_20;
  list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>> *local_1c;
  undefined4 local_18;
  _List_node *local_14;

  local_20 = param_2;
  local_1c = this;
  p_Var1 = _M_create_node<Aws::Utils::Array<unsigned_char>const&>(this,param_3);
  local_14 = p_Var1;
  _List_const_iterator<Aws::Utils::Array<unsigned_char>>::_M_const_cast
            ((_List_const_iterator<Aws::Utils::Array<unsigned_char>> *)&local_20);
  std::__detail::_List_node_base::_M_hook((_List_node_base *)p_Var1);
  _List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
  _M_inc_size((_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
               *)local_1c,1);
  _List_iterator<Aws::Utils::Array<unsigned_char>>::_List_iterator
            ((_List_iterator<Aws::Utils::Array<unsigned_char>> *)&local_18,
             (_List_node_base *)local_14);
  return local_18;
}

// 功能：list<Array<uchar>>::_M_clear：遍历销毁并归还所有链表节点，重置哨兵指针与大小。
// 名称：_M_clear
// 地址：0x34affc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<Aws::Utils::Array<unsigned char>,
   std::allocator<Aws::Utils::Array<unsigned char> > >::_M_clear() */

void __thiscall
std::__cxx11::
_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_M_clear(_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
         *this)

{
  Array *pAVar1;
  allocator *paVar2;
  _List_node<Aws::Utils::Array<unsigned_char>> *p_Var3;
  _List_node<Aws::Utils::Array<unsigned_char>> *local_c;

  local_c = *(_List_node<Aws::Utils::Array<unsigned_char>> **)this;
  while (local_c != (_List_node<Aws::Utils::Array<unsigned_char>> *)this) {
    p_Var3 = *(_List_node<Aws::Utils::Array<unsigned_char>> **)local_c;
    pAVar1 = (Array *)_List_node<Aws::Utils::Array<unsigned_char>>::_M_valptr(local_c);
    paVar2 = (allocator *)_M_get_Node_allocator(this);
    allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
    destroy<Aws::Utils::Array<unsigned_char>>(paVar2,pAVar1);
    _M_put_node(this,(_List_node *)local_c);
    local_c = p_Var3;
  }
  return;
}

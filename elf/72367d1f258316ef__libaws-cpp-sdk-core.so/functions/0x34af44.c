// 功能：list<Array<uchar>>::_M_create_node(const Array&)：分配节点并用给定 Array<uchar> 拷贝构造节点值，返回新节点指针。
// 名称：_M_create_node<Aws::Utils::Array<unsigned_char>const&>
// 地址：0x34af44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_List_node<Aws::Utils::Array<unsigned char> >* std::__cxx11::list<Aws::Utils::Array<unsigned
   char>, std::allocator<Aws::Utils::Array<unsigned char> >
   >::_M_create_node<Aws::Utils::Array<unsigned char> const&>(Aws::Utils::Array<unsigned char>
   const&) */

_List_node * __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_M_create_node<Aws::Utils::Array<unsigned_char>const&>
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this,Array *param_1)

{
  _List_node *p_Var1;
  Array *pAVar2;
  Array *pAVar3;
  __allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>> a_Stack_20 [8];
  allocator *local_18;
  _List_node *local_14;

  local_14 = (_List_node *)
             _List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
             ::_M_get_node((_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
                            *)this);
  local_18 = (allocator *)
             _List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
             ::_M_get_Node_allocator
                       ((_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
                         *)this);
  __allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
  __allocated_ptr(a_Stack_20,local_18,local_14);
  pAVar2 = (Array *)_List_node<Aws::Utils::Array<unsigned_char>>::_M_valptr
                              ((_List_node<Aws::Utils::Array<unsigned_char>> *)local_14);
  pAVar3 = forward<Aws::Utils::Array<unsigned_char>const&>((type *)param_1);
  allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
  construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
            (local_18,pAVar2,pAVar3);
  __allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::operator=
            (a_Stack_20,(_func_decltype_nullptr *)0x0);
  p_Var1 = local_14;
  __allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
  ~__allocated_ptr(a_Stack_20);
  return p_Var1;
}

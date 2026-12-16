// 功能：list<Array<uchar>>::_M_insert(pos, const Array&)：用 _List_node_base::_M_hook 把新节点挂到 pos 之前，并递增链表大小。
// 名称：_M_insert<Aws::Utils::Array<unsigned_char>const&>
// 地址：0x34b046
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<Aws::Utils::Array<unsigned char>,
   std::allocator<Aws::Utils::Array<unsigned char> > >::_M_insert<Aws::Utils::Array<unsigned char>
   const&>(std::_List_iterator<Aws::Utils::Array<unsigned char> >, Aws::Utils::Array<unsigned char>
   const&) */

void __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_M_insert<Aws::Utils::Array<unsigned_char>const&>
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this,undefined4 param_2,type *param_3)

{
  Array *pAVar1;
  _List_node *p_Var2;

  pAVar1 = forward<Aws::Utils::Array<unsigned_char>const&>(param_3);
  p_Var2 = _M_create_node<Aws::Utils::Array<unsigned_char>const&>(this,pAVar1);
  std::__detail::_List_node_base::_M_hook((_List_node_base *)p_Var2);
  _List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
  _M_inc_size((_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
               *)this,1);
  return;
}

// 功能：std::_Rb_tree<int,char> 节点递归释放：先释放右子树节点，再 operator_delete 当前节点，然后循环处理左子树。
// 名称：_M_erase
// 地址：0x33a98
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, char>, std::_Select1st<std::pair<int const, char> >,
   std::less<int>, std::allocator<std::pair<int const, char> >
   >::_M_erase(std::_Rb_tree_node<std::pair<int const, char> >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>
::_M_erase(_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}

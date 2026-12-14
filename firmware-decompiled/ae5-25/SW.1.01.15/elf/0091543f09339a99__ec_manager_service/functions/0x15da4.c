// 功能：递归释放 std::_Rb_tree<string,函数指针> 节点：先递归销毁右子树，再沿左子树销毁当前节点的字符串键并释放节点。
// 名称：_M_erase
// 地址：0x15da4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, void* (*)()>,
   std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::string const, void* (*)()> >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    std::__cxx11::string::_M_dispose();
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}

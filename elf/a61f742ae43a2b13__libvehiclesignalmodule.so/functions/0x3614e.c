// 功能：std::_Rb_tree<int, shared_ptr<PartState>, ...>::_M_erase：递归删除整棵分片映射树并释放节点。
// 名称：_M_erase
// 地址：0x3614e
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >,
   std::_Select1st<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >,
   std::less<int>, std::allocator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >
   >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
::_M_erase(_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 0x18));
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}

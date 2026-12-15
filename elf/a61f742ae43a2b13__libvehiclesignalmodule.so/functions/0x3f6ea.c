// 功能：使用 _Reuse_or_alloc_node 节点复用分配器递归深拷贝分片映射红黑树，复用节点并复制键与 shared_ptr<PartState>。
// 名称：_M_copy<std::_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>::_Reuse_or_alloc_node>
// 地址：0x3f6ea
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >*
   std::_Rb_tree<int, std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >,
   std::_Select1st<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >,
   std::less<int>, std::allocator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >
   >::_M_copy<std::_Rb_tree<int, std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >,
   std::_Select1st<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >,
   std::less<int>, std::allocator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >
   >::_Reuse_or_alloc_node>(std::_Rb_tree_node<std::pair<int const,
   std::shared_ptr<Aws::Transfer::PartState> > > const*, std::_Rb_tree_node_base*,
   std::_Rb_tree<int, std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >,
   std::_Select1st<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >,
   std::less<int>, std::allocator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >
   >::_Reuse_or_alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
::
_M_copy<std::_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>::_Reuse_or_alloc_node>
          (_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Reuse_or_alloc_node *param_3)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *p_Var3;
  undefined4 uVar4;
  undefined4 *puVar5;

  p_Var1 = _Reuse_or_alloc_node::operator()(param_3,(pair_conflict *)(param_1 + 0x10));
  uVar4 = *(undefined4 *)param_1;
  *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
  *(undefined4 *)p_Var1 = uVar4;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  if (*(_Rb_tree_node **)(param_1 + 0xc) != (_Rb_tree_node *)0x0) {
    p_Var2 = _M_copy<std::_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>::_Reuse_or_alloc_node>
                       (this,*(_Rb_tree_node **)(param_1 + 0xc),(_Rb_tree_node_base *)p_Var1,param_3
                       );
    *(_Rb_tree_node **)(p_Var1 + 0xc) = p_Var2;
  }
  p_Var2 = p_Var1;
  for (puVar5 = *(undefined4 **)(param_1 + 8); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[2]) {
    p_Var3 = _Reuse_or_alloc_node::operator()(param_3,(pair_conflict *)(puVar5 + 4));
    uVar4 = *puVar5;
    *(undefined4 *)(p_Var3 + 8) = 0;
    *(undefined4 *)(p_Var3 + 0xc) = 0;
    *(undefined4 *)p_Var3 = uVar4;
    *(_Rb_tree_node **)(p_Var2 + 8) = p_Var3;
    *(_Rb_tree_node **)(p_Var3 + 4) = p_Var2;
    if ((_Rb_tree_node *)puVar5[3] != (_Rb_tree_node *)0x0) {
      p_Var2 = _M_copy<std::_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>::_Reuse_or_alloc_node>
                         (this,(_Rb_tree_node *)puVar5[3],(_Rb_tree_node_base *)p_Var3,param_3);
      *(_Rb_tree_node **)(p_Var3 + 0xc) = p_Var2;
    }
    p_Var2 = p_Var3;
  }
  return p_Var1;
}

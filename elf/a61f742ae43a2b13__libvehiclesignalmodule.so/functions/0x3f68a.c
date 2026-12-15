// 功能：_Reuse_or_alloc_node：执行函数调用运算。
// 名称：operator()
// 地址：0x3f68a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >*
   std::_Rb_tree<int, std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >,
   std::_Select1st<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >,
   std::less<int>, std::allocator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >
   >::_Reuse_or_alloc_node::TEMPNAMEPLACEHOLDERVALUE(std::pair<int const,
   std::shared_ptr<Aws::Transfer::PartState> > const&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
::_Reuse_or_alloc_node::operator()(_Reuse_or_alloc_node *this,pair_conflict *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar1;
  undefined4 uVar2;
  _Rb_tree_node *p_Var3;

  p_Var3 = *(_Rb_tree_node **)(this + 4);
  if (p_Var3 == (_Rb_tree_node *)0x0) {
    p_Var3 = (_Rb_tree_node *)FUN_0003e670(param_1,param_1,in_r2,in_r3);
    return p_Var3;
  }
  iVar1 = *(int *)(p_Var3 + 4);
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)this = 0;
  }
  else if (p_Var3 == *(_Rb_tree_node **)(iVar1 + 0xc)) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (*(int *)(iVar1 + 8) != 0) {
      *(int *)(this + 4) = *(int *)(iVar1 + 8);
      while( true ) {
        iVar1 = *(int *)(*(int *)(this + 4) + 0xc);
        if (iVar1 == 0) break;
        *(int *)(this + 4) = iVar1;
      }
      iVar1 = *(int *)(*(int *)(this + 4) + 8);
      if (iVar1 != 0) {
        *(int *)(this + 4) = iVar1;
      }
    }
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(p_Var3 + 0x18));
  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 8);
  *(undefined4 *)(p_Var3 + 0x10) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(p_Var3 + 0x18) = this_00;
  *(undefined4 *)(p_Var3 + 0x14) = uVar2;
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this_00);
  }
  return p_Var3;
}

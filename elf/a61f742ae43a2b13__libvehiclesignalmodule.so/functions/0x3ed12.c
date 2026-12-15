// 功能：_Rb_tree：移除指定元素。
// 名称：erase
// 地址：0x3ed12
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >,
   std::_Select1st<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >,
   std::less<int>, std::allocator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >
   >::erase(int const&) */

int __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
::erase(_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
        *this,int *param_1)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;

  p_Var7 = (_Rb_tree_node_base *)(this + 4);
  p_Var2 = (_Rb_tree_node_base *)*(_Rb_tree_node **)(this + 8);
  p_Var5 = p_Var7;
  do {
    p_Var6 = p_Var5;
    if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_0003ed68;
    iVar1 = *param_1;
    if (*(int *)(p_Var2 + 0x10) < iVar1) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      p_Var5 = p_Var2;
      if (*(int *)(p_Var2 + 0x10) <= iVar1) {
        p_Var5 = p_Var2 + 0xc;
        while (p_Var3 = *(_Rb_tree_node_base **)p_Var5, p_Var4 != (_Rb_tree_node_base *)0x0) {
          if (*(int *)(p_Var4 + 0x10) < iVar1) {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
          else {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            p_Var2 = p_Var4;
          }
          p_Var4 = p_Var3;
        }
        while( true ) {
          p_Var5 = p_Var2;
          if (p_Var3 == (_Rb_tree_node_base *)0x0) break;
          if (iVar1 < *(int *)(p_Var3 + 0x10)) {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 8);
            p_Var6 = p_Var3;
          }
          else {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
          }
        }
LAB_0003ed68:
        iVar1 = *(int *)(this + 0x14);
        if ((*(_Rb_tree_node_base **)(this + 0xc) == p_Var5) && (p_Var7 == p_Var6)) {
          _M_erase(this,*(_Rb_tree_node **)(this + 8));
          *(undefined4 *)(this + 8) = 0;
          *(_Rb_tree_node_base **)(this + 0xc) = p_Var7;
          *(_Rb_tree_node_base **)(this + 0x10) = p_Var7;
          *(undefined4 *)(this + 0x14) = 0;
        }
        else {
          while (p_Var6 != p_Var5) {
            p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
            std::_Rb_tree_rebalance_for_erase(p_Var5,p_Var7);
            FUN_0003e588();
            *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
            p_Var5 = p_Var2;
          }
        }
        return iVar1 - *(int *)(this + 0x14);
      }
    }
    p_Var2 = p_Var4;
  } while( true );
}

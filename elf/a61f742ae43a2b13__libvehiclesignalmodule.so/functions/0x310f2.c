// 功能：按 std::less<string> 向 std::_Rb_tree<string,pair<string,string>> 插入唯一键值对：分配并拷贝节点，比较定位，冲突则释放新节点，成功则插入重平衡并返回插入结果。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x310f2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   bool> std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_M_emplace_unique<std::pair<std::__cxx11::string, std::__cxx11::string >
   >(std::pair<std::__cxx11::string, std::__cxx11::string >&&) */

pair_conflict *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_emplace_unique<std::pair<std::__cxx11::string,std::__cxx11::string>>(pair_conflict *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  byte extraout_var;
  int in_r1;
  string *in_r2;
  _Rb_tree_node_base *p_Var4;
  pair_conflict pVar5;
  _Rb_tree_node_base *p_Var6;
  string *this;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;

  p_Var1 = operator_new(0x40);
  p_Var7 = (_Rb_tree_node_base *)(in_r1 + 4);
  this = (string *)(p_Var1 + 0x10);
  std::__cxx11::string::string(this,in_r2);
  std::__cxx11::string::string((string *)(p_Var1 + 0x28),in_r2 + 0x18);
  bVar8 = true;
  p_Var6 = p_Var7;
  p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 8);
  while (p_Var3 != (_Rb_tree_node_base *)0x0) {
    iVar2 = std::__cxx11::string::compare(this);
    bVar8 = iVar2 < 0;
    if (bVar8) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var6 = p_Var3;
    p_Var3 = p_Var4;
  }
  if (bVar8) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var6) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
      goto LAB_00031160;
    }
  }
  else {
    p_Var3 = p_Var6;
LAB_00031160:
    iVar2 = std::__cxx11::string::compare((string *)(p_Var3 + 0x10));
    if (-1 < iVar2) {
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var1);
      pVar5 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var3;
      goto LAB_00031186;
    }
  }
  if (p_Var7 == p_Var6) {
    bVar8 = true;
  }
  else {
    std::__cxx11::string::compare(this);
    bVar8 = (bool)(extraout_var >> 7);
  }
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var1,p_Var6,p_Var7);
  iVar2 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  *(int *)(in_r1 + 0x14) = iVar2 + 1;
  pVar5 = (pair_conflict)0x1;
LAB_00031186:
  param_1[4] = pVar5;
  return param_1;
}

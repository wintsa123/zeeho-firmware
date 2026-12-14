// 功能：以字符串为键向 std::map 插入函数指针：分配 0x2c 节点、复制 key 并保存回调指针，查找重复后插入红黑树；重复则释放新节点并返回 false。
// 名称：FUN_00015e38
// 地址：0x15e38
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015e38(undefined4 *param_1,int param_2,string *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  byte extraout_var;
  _Rb_tree_node_base *p_Var3;
  undefined1 uVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  string *this;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;

  p_Var1 = operator_new(0x2c);
  p_Var7 = (_Rb_tree_node_base *)(param_2 + 4);
  this = (string *)(p_Var1 + 0x10);
  std::__cxx11::string::string(this,param_3);
  p_Var6 = *(_Rb_tree_node_base **)(param_2 + 8);
  *(undefined4 *)(p_Var1 + 0x28) = *(undefined4 *)(param_3 + 0x18);
  bVar8 = true;
  p_Var5 = p_Var7;
  while (p_Var6 != (_Rb_tree_node_base *)0x0) {
    iVar2 = std::__cxx11::string::compare(this);
    bVar8 = iVar2 < 0;
    if (bVar8) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
    }
    p_Var5 = p_Var6;
    p_Var6 = p_Var3;
  }
  if (bVar8) {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var5) {
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      goto LAB_00015e9c;
    }
  }
  else {
    p_Var6 = p_Var5;
LAB_00015e9c:
    iVar2 = std::__cxx11::string::compare((string *)(p_Var6 + 0x10));
    if (-1 < iVar2) {
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var1);
      uVar4 = 0;
      *param_1 = p_Var6;
      goto LAB_00015ebc;
    }
  }
  if (p_Var7 == p_Var5) {
    bVar8 = true;
  }
  else {
    std::__cxx11::string::compare(this);
    bVar8 = (bool)(extraout_var >> 7);
  }
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var1,p_Var5,p_Var7);
  iVar2 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var1;
  *(int *)(param_2 + 0x14) = iVar2 + 1;
  uVar4 = 1;
LAB_00015ebc:
  *(undefined1 *)(param_1 + 1) = uVar4;
  return param_1;
}

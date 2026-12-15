// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d746、operator_new、std::__cxx11::string::string、FUN_000227f0、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_00022946、LAB_000228ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022850
// 地址：0x22850
// 组件：networkmanager
// 反编译器：Ghidra 12.2

_Rb_tree_node_base * FUN_00022850(_Rb_tree_node_base *param_1,string *param_2)

{
  undefined1 uVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  string *this;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *p_Stack_24;

  p_Var7 = param_1 + 4;
  p_Var5 = p_Var7;
  p_Var6 = *(_Rb_tree_node_base **)(param_1 + 8);
  local_28 = param_1;
  p_Stack_24 = (_Rb_tree_node_base *)param_2;
  while (p_Var6 != (_Rb_tree_node_base *)0x0) {
    iVar2 = FUN_0001d746(p_Var6 + 0x10,param_2);
    if (iVar2 == 0) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 8);
      p_Var5 = p_Var6;
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
    }
    p_Var6 = p_Var3;
  }
  if ((p_Var7 != p_Var5) && (iVar2 = FUN_0001d746(param_2,p_Var5 + 0x10), iVar2 == 0))
  goto LAB_00022946;
  p_Var3 = operator_new(0x40);
  this = (string *)(p_Var3 + 0x10);
  std::__cxx11::string::string(this,param_2);
  *(_Rb_tree_node_base **)(p_Var3 + 0x28) = p_Var3 + 0x30;
  *(undefined4 *)(p_Var3 + 0x2c) = 0;
  p_Var3[0x30] = (_Rb_tree_node_base)0x0;
  if (p_Var7 == p_Var5) {
    if (*(int *)(param_1 + 0x14) == 0) {
LAB_000228ca:
      FUN_000227f0(&local_28,param_1,this);
      p_Var4 = p_Stack_24;
      p_Var6 = local_28;
      goto LAB_00022920;
    }
    p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    iVar2 = FUN_0001d746(p_Var4 + 0x10,this);
    if (iVar2 == 0) goto LAB_000228ca;
    if (p_Var4 == (_Rb_tree_node_base *)0x0) {
      p_Var5 = (_Rb_tree_node_base *)0x0;
      goto LAB_0002299e;
    }
LAB_00022926:
    if (p_Var7 == p_Var4) {
LAB_00022998:
      uVar1 = true;
    }
    else {
      uVar1 = FUN_0001d746(this,p_Var4 + 0x10);
    }
    std::_Rb_tree_insert_and_rebalance((bool)uVar1,p_Var3,p_Var4,p_Var7);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    p_Var5 = p_Var3;
  }
  else {
    iVar2 = FUN_0001d746(this,p_Var5 + 0x10);
    if (iVar2 == 0) {
      iVar2 = FUN_0001d746(p_Var5 + 0x10,this);
      if (iVar2 != 0) {
        p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
        if (p_Var5 != *(_Rb_tree_node_base **)(param_1 + 0x10)) {
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
          iVar2 = FUN_0001d746(this,p_Var4 + 0x10);
          if (iVar2 == 0) {
            FUN_000227f0(&local_28,param_1,this);
            p_Var4 = p_Stack_24;
            p_Var6 = local_28;
          }
          else if (*(int *)(p_Var5 + 0xc) == 0) {
            p_Var4 = p_Var5;
            p_Var6 = (_Rb_tree_node_base *)0x0;
          }
          else {
            p_Var6 = p_Var4;
          }
        }
        goto LAB_00022920;
      }
    }
    else {
      p_Var4 = p_Var5;
      p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      if (p_Var5 != *(_Rb_tree_node_base **)(param_1 + 0xc)) {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
        iVar2 = FUN_0001d746(p_Var4 + 0x10,this);
        if (iVar2 == 0) goto LAB_000228ca;
        if (*(int *)(p_Var4 + 0xc) == 0) {
          p_Var6 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var4 = p_Var5;
          p_Var6 = p_Var5;
        }
      }
LAB_00022920:
      p_Var5 = p_Var6;
      if (p_Var4 != (_Rb_tree_node_base *)0x0) {
        if (p_Var5 == (_Rb_tree_node_base *)0x0) goto LAB_00022926;
        goto LAB_00022998;
      }
    }
LAB_0002299e:
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    operator_delete(p_Var3);
  }
LAB_00022946:
  return p_Var5 + 0x28;
}

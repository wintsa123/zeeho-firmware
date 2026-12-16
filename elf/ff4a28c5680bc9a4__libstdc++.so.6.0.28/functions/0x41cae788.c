// 功能：实现 _Rb_tree_insert_and_rebalance：设置、写入或发送数据；调用 std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_41cae802、LAB_41cae7ae，根据条件分支处理，包含循环遍历。
// 名称：_Rb_tree_insert_and_rebalance
// 地址：0x41cae788
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_insert_and_rebalance(bool, std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base&) */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  int *piVar7;

  *(_Rb_tree_node_base **)(param_2 + 4) = param_3;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)param_2 = 0;
  if (param_1) {
    *(_Rb_tree_node_base **)(param_3 + 8) = param_2;
    if (param_4 == param_3) {
      *(_Rb_tree_node_base **)(param_4 + 4) = param_2;
      *(_Rb_tree_node_base **)(param_4 + 0xc) = param_2;
      p_Var5 = param_2;
      goto LAB_41cae802;
    }
    if (*(_Rb_tree_node_base **)(param_4 + 8) != param_3) goto LAB_41cae7ae;
    p_Var5 = *(_Rb_tree_node_base **)(param_4 + 4);
    *(_Rb_tree_node_base **)(param_4 + 8) = param_2;
  }
  else {
    *(_Rb_tree_node_base **)(param_3 + 0xc) = param_2;
    if (*(_Rb_tree_node_base **)(param_4 + 0xc) == param_3) {
      p_Var5 = *(_Rb_tree_node_base **)(param_4 + 4);
      *(_Rb_tree_node_base **)(param_4 + 0xc) = param_2;
    }
    else {
LAB_41cae7ae:
      p_Var5 = *(_Rb_tree_node_base **)(param_4 + 4);
    }
  }
  if (param_2 != p_Var5) {
    do {
      while( true ) {
        p_Var1 = *(_Rb_tree_node_base **)(param_2 + 4);
        if (*(int *)p_Var1 != 0) goto LAB_41cae802;
        p_Var2 = *(_Rb_tree_node_base **)(p_Var1 + 4);
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        if (p_Var1 == p_Var3) break;
        if ((p_Var3 == (_Rb_tree_node_base *)0x0) || (*(int *)p_Var3 != 0)) {
          p_Var5 = p_Var1;
          if (*(_Rb_tree_node_base **)(p_Var1 + 8) == param_2) {
            iVar6 = *(int *)(param_2 + 0xc);
            *(int *)(p_Var1 + 8) = iVar6;
            if (iVar6 == 0) {
              p_Var5 = p_Var2;
            }
            else {
              *(_Rb_tree_node_base **)(iVar6 + 4) = p_Var1;
              p_Var5 = *(_Rb_tree_node_base **)(p_Var1 + 4);
            }
            *(_Rb_tree_node_base **)(param_2 + 4) = p_Var5;
            if (p_Var1 == *(_Rb_tree_node_base **)(param_4 + 4)) {
              *(_Rb_tree_node_base **)(param_4 + 4) = param_2;
            }
            else if (p_Var1 == *(_Rb_tree_node_base **)(p_Var5 + 0xc)) {
              *(_Rb_tree_node_base **)(p_Var5 + 0xc) = param_2;
            }
            else {
              *(_Rb_tree_node_base **)(p_Var5 + 8) = param_2;
            }
            *(_Rb_tree_node_base **)(param_2 + 0xc) = p_Var1;
            *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
            p_Var5 = param_2;
            param_2 = p_Var1;
          }
          iVar4 = *(int *)(p_Var2 + 0xc);
          *(undefined4 *)p_Var5 = 1;
          *(undefined4 *)p_Var2 = 0;
          iVar6 = *(int *)(iVar4 + 8);
          *(int *)(p_Var2 + 0xc) = iVar6;
          if (iVar6 != 0) {
            *(_Rb_tree_node_base **)(iVar6 + 4) = p_Var2;
          }
          iVar6 = *(int *)(p_Var2 + 4);
          *(int *)(iVar4 + 4) = iVar6;
          if (p_Var2 == *(_Rb_tree_node_base **)(param_4 + 4)) {
            *(int *)(param_4 + 4) = iVar4;
          }
          else if (p_Var2 == *(_Rb_tree_node_base **)(iVar6 + 8)) {
            *(int *)(iVar6 + 8) = iVar4;
          }
          else {
            *(int *)(iVar6 + 0xc) = iVar4;
          }
          *(_Rb_tree_node_base **)(iVar4 + 8) = p_Var2;
          *(int *)(p_Var2 + 4) = iVar4;
          p_Var5 = *(_Rb_tree_node_base **)(param_4 + 4);
        }
        else {
          *(undefined4 *)p_Var1 = 1;
          *(undefined4 *)p_Var3 = 1;
          *(undefined4 *)p_Var2 = 0;
          param_2 = p_Var2;
        }
LAB_41cae7cc:
        if (p_Var5 == param_2) goto LAB_41cae800;
      }
      piVar7 = *(int **)(p_Var2 + 0xc);
      if ((piVar7 == (int *)0x0) || (*piVar7 != 0)) {
        p_Var5 = p_Var1;
        if (*(_Rb_tree_node_base **)(p_Var1 + 0xc) == param_2) {
          iVar6 = *(int *)(param_2 + 8);
          *(int *)(p_Var1 + 0xc) = iVar6;
          if (iVar6 == 0) {
            *(_Rb_tree_node_base **)(param_2 + 4) = p_Var2;
            p_Var5 = p_Var2;
            if (p_Var1 == *(_Rb_tree_node_base **)(param_4 + 4)) goto LAB_41cae8e4;
LAB_41cae8f4:
            *(_Rb_tree_node_base **)(p_Var5 + 8) = param_2;
          }
          else {
            *(_Rb_tree_node_base **)(iVar6 + 4) = p_Var1;
            p_Var5 = *(_Rb_tree_node_base **)(p_Var1 + 4);
            *(_Rb_tree_node_base **)(param_2 + 4) = p_Var5;
            if (p_Var1 == *(_Rb_tree_node_base **)(param_4 + 4)) {
LAB_41cae8e4:
              *(_Rb_tree_node_base **)(param_4 + 4) = param_2;
            }
            else {
              if (p_Var1 == *(_Rb_tree_node_base **)(p_Var5 + 8)) goto LAB_41cae8f4;
              *(_Rb_tree_node_base **)(p_Var5 + 0xc) = param_2;
            }
          }
          *(_Rb_tree_node_base **)(param_2 + 8) = p_Var1;
          p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
          *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
          p_Var5 = param_2;
          param_2 = p_Var1;
        }
        iVar6 = *(int *)(p_Var3 + 0xc);
        *(undefined4 *)p_Var5 = 1;
        *(undefined4 *)p_Var2 = 0;
        *(int *)(p_Var2 + 8) = iVar6;
        if (iVar6 != 0) {
          *(_Rb_tree_node_base **)(iVar6 + 4) = p_Var2;
        }
        iVar6 = *(int *)(p_Var2 + 4);
        *(int *)(p_Var3 + 4) = iVar6;
        if (p_Var2 == *(_Rb_tree_node_base **)(param_4 + 4)) {
          *(_Rb_tree_node_base **)(param_4 + 4) = p_Var3;
        }
        else if (p_Var2 == *(_Rb_tree_node_base **)(iVar6 + 0xc)) {
          *(_Rb_tree_node_base **)(iVar6 + 0xc) = p_Var3;
        }
        else {
          *(_Rb_tree_node_base **)(iVar6 + 8) = p_Var3;
        }
        *(_Rb_tree_node_base **)(p_Var3 + 0xc) = p_Var2;
        *(_Rb_tree_node_base **)(p_Var2 + 4) = p_Var3;
        p_Var5 = *(_Rb_tree_node_base **)(param_4 + 4);
        goto LAB_41cae7cc;
      }
      *(undefined4 *)p_Var1 = 1;
      *piVar7 = 1;
      *(undefined4 *)p_Var2 = 0;
      param_2 = p_Var2;
    } while (p_Var5 != p_Var2);
LAB_41cae800:
    p_Var5 = param_2;
  }
LAB_41cae802:
  *(undefined4 *)p_Var5 = 1;
  return;
}

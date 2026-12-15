// 功能：实现 _Rb_tree_rebalance_for_erase：清理、释放相关资源或注销对象；调用 std::_Rb_tree_rebalance_for_erase，操作全局量 LAB_002382b0、LAB_00238114，根据条件分支处理，包含循环遍历。
// 名称：_Rb_tree_rebalance_for_erase
// 地址：0x238100
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_rebalance_for_erase(std::_Rb_tree_node_base*, std::_Rb_tree_node_base&) */

void std::_Rb_tree_rebalance_for_erase(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2)

{
  _Rb_tree_node_base *p_Var1;
  int *piVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  undefined4 *puVar9;
  _Rb_tree_node_base *p_Var10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;

  p_Var6 = *(_Rb_tree_node_base **)(param_1 + 8);
  p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0xc);
  p_Var5 = p_Var8;
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
LAB_002382b0:
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 4);
    if (p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_00238114;
  }
  else {
    p_Var10 = p_Var8;
    if (p_Var8 != (_Rb_tree_node_base *)0x0) {
      while (p_Var3 = *(_Rb_tree_node_base **)(p_Var10 + 8), p_Var3 != (_Rb_tree_node_base *)0x0) {
        p_Var10 = p_Var3;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
      if (p_Var10 != param_1) {
        *(_Rb_tree_node_base **)(p_Var6 + 4) = p_Var10;
        if (p_Var10 == p_Var8) {
          p_Var3 = p_Var10;
        }
        *(_Rb_tree_node_base **)(p_Var10 + 8) = p_Var6;
        if (p_Var10 != p_Var8) {
          p_Var3 = *(_Rb_tree_node_base **)(p_Var10 + 4);
          p_Var6 = p_Var3;
          if (p_Var5 != (_Rb_tree_node_base *)0x0) {
            *(_Rb_tree_node_base **)(p_Var5 + 4) = p_Var3;
            p_Var6 = *(_Rb_tree_node_base **)(p_Var10 + 4);
          }
          *(_Rb_tree_node_base **)(p_Var6 + 8) = p_Var5;
          *(_Rb_tree_node_base **)(p_Var10 + 0xc) = p_Var8;
          *(_Rb_tree_node_base **)(*(int *)(param_1 + 0xc) + 4) = p_Var10;
        }
        if (*(_Rb_tree_node_base **)(param_2 + 4) == param_1) {
          *(_Rb_tree_node_base **)(param_2 + 4) = p_Var10;
          iVar4 = *(int *)(param_1 + 4);
        }
        else {
          iVar4 = *(int *)(param_1 + 4);
          if (*(_Rb_tree_node_base **)(iVar4 + 8) == param_1) {
            *(_Rb_tree_node_base **)(iVar4 + 8) = p_Var10;
          }
          else {
            *(_Rb_tree_node_base **)(iVar4 + 0xc) = p_Var10;
          }
        }
        iVar7 = *(int *)p_Var10;
        *(undefined4 *)p_Var10 = *(undefined4 *)param_1;
        *(int *)(p_Var10 + 4) = iVar4;
        *(int *)param_1 = iVar7;
        goto LAB_0023819e;
      }
      goto LAB_002382b0;
    }
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 4);
    p_Var5 = p_Var6;
LAB_00238114:
    *(_Rb_tree_node_base **)(p_Var5 + 4) = p_Var3;
  }
  if (*(_Rb_tree_node_base **)(param_2 + 4) == param_1) {
    *(_Rb_tree_node_base **)(param_2 + 4) = p_Var5;
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    if (*(_Rb_tree_node_base **)(iVar4 + 8) == param_1) {
      *(_Rb_tree_node_base **)(iVar4 + 8) = p_Var5;
    }
    else {
      *(_Rb_tree_node_base **)(iVar4 + 0xc) = p_Var5;
    }
  }
  if (*(_Rb_tree_node_base **)(param_2 + 8) == param_1) {
    p_Var6 = p_Var5;
    if (*(int *)(param_1 + 0xc) == 0) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 4);
    }
    else {
      for (; *(_Rb_tree_node_base **)(p_Var6 + 8) != (_Rb_tree_node_base *)0x0;
          p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 8)) {
      }
      *(_Rb_tree_node_base **)(param_2 + 8) = p_Var6;
    }
  }
  iVar7 = *(int *)param_1;
  if (*(_Rb_tree_node_base **)(param_2 + 0xc) == param_1) {
    p_Var6 = p_Var5;
    if (*(int *)(param_1 + 8) == 0) {
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 4);
    }
    else {
      for (; *(_Rb_tree_node_base **)(p_Var6 + 0xc) != (_Rb_tree_node_base *)0x0;
          p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 0xc)) {
      }
      *(_Rb_tree_node_base **)(param_2 + 0xc) = p_Var6;
    }
  }
LAB_0023819e:
  if (iVar7 != 0) {
    p_Var6 = *(_Rb_tree_node_base **)(param_2 + 4);
    if (p_Var6 != p_Var5) {
      do {
        p_Var6 = p_Var5;
        p_Var5 = p_Var3;
        if ((p_Var6 != (_Rb_tree_node_base *)0x0) && (*(int *)p_Var6 != 1)) goto LAB_00238218;
        p_Var8 = *(_Rb_tree_node_base **)(p_Var5 + 8);
        if (p_Var8 == p_Var6) {
          piVar12 = *(int **)(p_Var5 + 0xc);
          piVar13 = (int *)piVar12[2];
          piVar11 = piVar12;
          if (*piVar12 == 0) {
            *piVar12 = 1;
            *(undefined4 *)p_Var5 = 0;
            *(int **)(p_Var5 + 0xc) = piVar13;
            if (piVar13 != (int *)0x0) {
              piVar13[1] = (int)p_Var5;
            }
            piVar12[1] = *(int *)(p_Var5 + 4);
            if (p_Var5 == *(_Rb_tree_node_base **)(param_2 + 4)) {
              *(int **)(param_2 + 4) = piVar12;
              piVar11 = *(int **)(p_Var5 + 0xc);
            }
            else {
              piVar11 = *(int **)(p_Var5 + 4);
              piVar2 = piVar11 + 2;
              if (p_Var5 != (_Rb_tree_node_base *)*piVar2) {
                piVar11[3] = (int)piVar12;
                piVar11 = *(int **)(p_Var5 + 0xc);
              }
              if (p_Var5 == (_Rb_tree_node_base *)*piVar2) {
                piVar11[2] = (int)piVar12;
                piVar11 = piVar13;
              }
            }
            piVar12[2] = (int)p_Var5;
            piVar13 = (int *)piVar11[2];
            *(int **)(p_Var5 + 4) = piVar12;
          }
          if ((piVar13 == (int *)0x0) || (*piVar13 == 1)) {
            piVar12 = (int *)piVar11[3];
            if ((piVar12 == (int *)0x0) || (*piVar12 == 1)) {
              *piVar11 = 0;
              p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 4);
              goto LAB_0023820c;
            }
LAB_002383d8:
            puVar9 = *(undefined4 **)(p_Var5 + 0xc);
            *piVar11 = *(int *)p_Var5;
            *(undefined4 *)p_Var5 = 1;
            p_Var8 = p_Var6;
LAB_002383e8:
            *piVar12 = 1;
            p_Var6 = p_Var8;
          }
          else {
            piVar12 = (int *)piVar11[3];
            if ((piVar12 != (int *)0x0) && (p_Var8 = p_Var6, *piVar12 != 1)) goto LAB_002383d8;
            iVar4 = piVar13[3];
            *piVar13 = 1;
            *piVar11 = 0;
            piVar11[2] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 4) = piVar11;
            }
            piVar13[1] = piVar11[1];
            if (piVar11 == *(int **)(param_2 + 4)) {
              *(int **)(param_2 + 4) = piVar13;
            }
            else {
              iVar4 = piVar11[1];
              if (piVar11 == *(int **)(iVar4 + 0xc)) {
                *(int **)(iVar4 + 0xc) = piVar13;
              }
              else {
                *(int **)(iVar4 + 8) = piVar13;
              }
            }
            piVar13[3] = (int)piVar11;
            puVar9 = *(undefined4 **)(p_Var5 + 0xc);
            uVar14 = *(undefined4 *)p_Var5;
            piVar11[1] = (int)piVar13;
            piVar12 = (int *)puVar9[3];
            *puVar9 = uVar14;
            *(undefined4 *)p_Var5 = 1;
            p_Var6 = p_Var8;
            if (piVar12 != (int *)0x0) goto LAB_002383e8;
          }
          iVar4 = puVar9[2];
          *(int *)(p_Var5 + 0xc) = iVar4;
          if (iVar4 != 0) {
            *(_Rb_tree_node_base **)(iVar4 + 4) = p_Var5;
          }
          puVar9[1] = *(undefined4 *)(p_Var5 + 4);
          if (p_Var5 == *(_Rb_tree_node_base **)(param_2 + 4)) {
            *(undefined4 **)(param_2 + 4) = puVar9;
          }
          else {
            iVar4 = *(int *)(p_Var5 + 4);
            if (p_Var5 == *(_Rb_tree_node_base **)(iVar4 + 8)) {
              *(undefined4 **)(iVar4 + 8) = puVar9;
            }
            else {
              *(undefined4 **)(iVar4 + 0xc) = puVar9;
            }
          }
          puVar9[2] = p_Var5;
          *(undefined4 **)(p_Var5 + 4) = puVar9;
          break;
        }
        p_Var3 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
        p_Var10 = p_Var8;
        if (*(int *)p_Var8 == 0) {
          *(undefined4 *)p_Var8 = 1;
          *(undefined4 *)p_Var5 = 0;
          *(_Rb_tree_node_base **)(p_Var5 + 8) = p_Var3;
          if (p_Var3 != (_Rb_tree_node_base *)0x0) {
            *(_Rb_tree_node_base **)(p_Var3 + 4) = p_Var5;
          }
          *(undefined4 *)(p_Var8 + 4) = *(undefined4 *)(p_Var5 + 4);
          if (p_Var5 == *(_Rb_tree_node_base **)(param_2 + 4)) {
            *(_Rb_tree_node_base **)(param_2 + 4) = p_Var8;
            p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 8);
          }
          else {
            p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 4);
            p_Var1 = p_Var10 + 0xc;
            if (p_Var5 != *(_Rb_tree_node_base **)p_Var1) {
              *(_Rb_tree_node_base **)(p_Var10 + 8) = p_Var8;
              p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            }
            if (p_Var5 == *(_Rb_tree_node_base **)p_Var1) {
              *(_Rb_tree_node_base **)(p_Var10 + 0xc) = p_Var8;
              p_Var10 = p_Var3;
            }
          }
          *(_Rb_tree_node_base **)(p_Var8 + 0xc) = p_Var5;
          p_Var3 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
          *(_Rb_tree_node_base **)(p_Var5 + 4) = p_Var8;
        }
        if ((p_Var3 != (_Rb_tree_node_base *)0x0) && (*(int *)p_Var3 != 1)) {
          piVar11 = *(int **)(p_Var10 + 8);
          if ((piVar11 != (int *)0x0) && (*piVar11 != 1)) goto LAB_0023833c;
          iVar4 = *(int *)(p_Var3 + 8);
          *(undefined4 *)p_Var3 = 1;
          *(undefined4 *)p_Var10 = 0;
          *(int *)(p_Var10 + 0xc) = iVar4;
          if (iVar4 != 0) {
            *(_Rb_tree_node_base **)(iVar4 + 4) = p_Var10;
          }
          *(undefined4 *)(p_Var3 + 4) = *(undefined4 *)(p_Var10 + 4);
          if (p_Var10 == *(_Rb_tree_node_base **)(param_2 + 4)) {
            *(_Rb_tree_node_base **)(param_2 + 4) = p_Var3;
          }
          else {
            iVar4 = *(int *)(p_Var10 + 4);
            if (p_Var10 == *(_Rb_tree_node_base **)(iVar4 + 8)) {
              *(_Rb_tree_node_base **)(iVar4 + 8) = p_Var3;
            }
            else {
              *(_Rb_tree_node_base **)(iVar4 + 0xc) = p_Var3;
            }
          }
          *(_Rb_tree_node_base **)(p_Var3 + 8) = p_Var10;
          puVar9 = *(undefined4 **)(p_Var5 + 8);
          uVar14 = *(undefined4 *)p_Var5;
          *(_Rb_tree_node_base **)(p_Var10 + 4) = p_Var3;
          piVar11 = (int *)puVar9[2];
          *puVar9 = uVar14;
          *(undefined4 *)p_Var5 = 1;
          if (piVar11 != (int *)0x0) goto LAB_0023834a;
LAB_0023830c:
          iVar4 = puVar9[3];
          *(int *)(p_Var5 + 8) = iVar4;
          if (iVar4 != 0) {
            *(_Rb_tree_node_base **)(iVar4 + 4) = p_Var5;
          }
          puVar9[1] = *(undefined4 *)(p_Var5 + 4);
          if (p_Var5 == *(_Rb_tree_node_base **)(param_2 + 4)) {
            *(undefined4 **)(param_2 + 4) = puVar9;
          }
          else {
            iVar4 = *(int *)(p_Var5 + 4);
            if (p_Var5 == *(_Rb_tree_node_base **)(iVar4 + 0xc)) {
              *(undefined4 **)(iVar4 + 0xc) = puVar9;
            }
            else {
              *(undefined4 **)(iVar4 + 8) = puVar9;
            }
          }
          puVar9[3] = p_Var5;
          *(undefined4 **)(p_Var5 + 4) = puVar9;
          break;
        }
        piVar11 = *(int **)(p_Var10 + 8);
        if ((piVar11 != (int *)0x0) && (*piVar11 != 1)) {
LAB_0023833c:
          puVar9 = *(undefined4 **)(p_Var5 + 8);
          *(undefined4 *)p_Var10 = *(undefined4 *)p_Var5;
          *(undefined4 *)p_Var5 = 1;
LAB_0023834a:
          *piVar11 = 1;
          goto LAB_0023830c;
        }
        *(undefined4 *)p_Var10 = 0;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 4);
LAB_0023820c:
        p_Var6 = *(_Rb_tree_node_base **)(param_2 + 4);
      } while (p_Var6 != p_Var5);
    }
    if (p_Var6 != (_Rb_tree_node_base *)0x0) {
LAB_00238218:
      *(undefined4 *)p_Var6 = 1;
    }
  }
  return;
}

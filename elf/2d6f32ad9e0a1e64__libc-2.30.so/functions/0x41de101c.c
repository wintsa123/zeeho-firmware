// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41de0e74、SBORROW4，操作全局量 LAB_41de102e、LAB_41de1066，根据条件分支处理，包含循环遍历。
// 名称：FUN_41de101c
// 地址：0x41de101c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41de101c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  piVar3 = *(int **)(param_2 + 0x14);
  if (piVar3 == (int *)0x0) {
    if (*(int *)(param_2 + 0xec) == 0) {
      return 0;
    }
  }
  else if ((piVar3[2] != 0) || (*(int *)(param_2 + 0xec) == 0)) goto LAB_41de102e;
  FUN_41de0e74(param_2);
  piVar3 = *(int **)(param_2 + 0x14);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
LAB_41de102e:
  iVar8 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0x14);
  iVar9 = *(int *)(param_1 + 0xc);
  if (piVar3[1] != 0) {
    iVar4 = *piVar3;
    iVar2 = 0;
    do {
      iVar5 = *(int *)(iVar4 + 8);
      if ((iVar5 < iVar1) ||
         ((iVar1 == iVar5 &&
          ((*(int *)(iVar4 + 0xc) < iVar8 ||
           ((iVar8 == *(int *)(iVar4 + 0xc) && (*(int *)(iVar4 + 0x10) <= iVar9)))))))) {
        iVar7 = *(int *)(iVar4 + 0x14);
        bVar10 = SBORROW4(iVar1,iVar7);
        iVar6 = iVar1 - iVar7;
        if (iVar1 < iVar7) {
          return iVar4;
        }
        if (iVar1 == iVar7) {
          iVar7 = *(int *)(iVar4 + 0x18);
          bVar10 = SBORROW4(iVar8,iVar7);
          iVar6 = iVar8 - iVar7;
          if (iVar8 < iVar7) {
            return iVar4;
          }
          if (iVar8 == iVar7) {
            if (iVar9 <= *(int *)(iVar4 + 0x1c)) {
              return iVar4;
            }
            goto LAB_41de1066;
          }
        }
        if (iVar6 < 0 == bVar10) goto LAB_41de1066;
      }
      else {
        iVar6 = *(int *)(iVar4 + 0x14);
        if ((iVar1 != iVar6 && iVar6 <= iVar1) ||
           ((iVar1 == iVar6 &&
            ((*(int *)(iVar4 + 0x18) < iVar8 ||
             ((iVar8 == *(int *)(iVar4 + 0x18) && (*(int *)(iVar4 + 0x1c) <= iVar9)))))))) {
LAB_41de1066:
          if ((iVar1 < iVar5) ||
             ((iVar1 == iVar5 &&
              ((iVar8 < *(int *)(iVar4 + 0xc) ||
               ((iVar8 == *(int *)(iVar4 + 0xc) && (iVar9 <= *(int *)(iVar4 + 0x10))))))))) {
            return iVar4;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x34;
    } while (iVar2 != piVar3[1]);
  }
  return 0;
}

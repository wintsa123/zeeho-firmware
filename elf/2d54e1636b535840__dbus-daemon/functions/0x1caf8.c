// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_0002fae8、FUN_0001c7a0，操作全局量 LAB_0001cb8e、LAB_0001cb9a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001caf8
// 地址：0x1caf8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001caf8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;

  iVar9 = param_1 + 4;
  iVar2 = FUN_0002fb48(iVar9);
  if (iVar2 != 0) {
    do {
      iVar8 = *(int *)(iVar2 + 4);
      iVar4 = *(int *)(iVar2 + 8);
      iVar7 = *(int *)(iVar4 + 4);
      if (iVar8 == *(int *)(param_1 + 4)) {
        if (iVar7 == 1) {
          if (*(int *)(iVar4 + 0xc) != 0) {
            return;
          }
          iVar7 = *(int *)(iVar4 + 0x10);
          iVar8 = 0;
joined_r0x0001cb44:
          if ((((iVar7 == 0) && (*(int *)(iVar4 + 0x14) == 0)) && (*(int *)(iVar4 + 0x18) == 0)) &&
             ((*(int *)(iVar4 + 0x1c) == 0 && (*(int *)(iVar4 + 0x20) == 0)))) {
            iVar7 = 1;
LAB_0001cb8e:
            iVar4 = FUN_0002fb48(iVar9);
            if (iVar4 != iVar2) goto LAB_0001cb9a;
          }
        }
        else {
          if (iVar7 != 2) {
            if (iVar7 != 0) {
              return;
            }
            if (*(int *)(iVar4 + 0xc) != 0) {
              return;
            }
            iVar7 = *(int *)(iVar4 + 0x10);
            iVar8 = 0;
joined_r0x0001cb6c:
            if ((((iVar7 != 0) || (*(int *)(iVar4 + 0x14) != 0)) || (*(int *)(iVar4 + 0x18) != 0))
               || ((*(int *)(iVar4 + 0x1c) != 0 || (*(int *)(iVar4 + 0x20) != 0))))
            goto LAB_0001cb18;
            iVar7 = 0;
            goto LAB_0001cb8e;
          }
          if (*(int *)(iVar4 + 0xc) != 0) {
            return;
          }
          iVar4 = FUN_0002fb48(iVar9);
          iVar8 = 0;
          if (iVar2 == iVar4) {
            return;
          }
LAB_0001cb9a:
          piVar10 = *(int **)(iVar4 + 8);
          iVar3 = *(int *)(param_1 + 4);
          iVar5 = piVar10[1];
          iVar6 = *(int *)(iVar4 + 4);
          if (*(int *)(iVar4 + 4) == iVar3) goto LAB_0001cbc4;
LAB_0001cbaa:
          if (iVar5 == iVar7) {
            FUN_0002fae8(iVar9);
            iVar4 = *piVar10;
            *piVar10 = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              FUN_0001c7a0(piVar10);
            }
          }
          while (iVar2 != iVar6) {
            while( true ) {
              iVar3 = *(int *)(param_1 + 4);
              while( true ) {
                piVar1 = (int *)(iVar6 + 4);
                piVar10 = *(int **)(iVar6 + 8);
                iVar5 = piVar10[1];
                iVar6 = *piVar1;
                if (*piVar1 != iVar3) goto LAB_0001cbaa;
LAB_0001cbc4:
                if (iVar5 == iVar7) break;
                iVar6 = 0;
              }
              FUN_0002fae8(iVar9);
              iVar4 = *piVar10;
              *piVar10 = iVar4 + -1;
              if (iVar4 + -1 == 0) break;
              iVar6 = 0;
            }
            FUN_0001c7a0(piVar10);
            iVar6 = 0;
          }
        }
      }
      else if (iVar7 == 1) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          iVar7 = *(int *)(iVar4 + 0x10);
          goto joined_r0x0001cb44;
        }
      }
      else if (iVar7 == 2) {
        if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0001cb8e;
      }
      else if ((iVar7 == 0) && (*(int *)(iVar4 + 0xc) == 0)) {
        iVar7 = *(int *)(iVar4 + 0x10);
        goto joined_r0x0001cb6c;
      }
LAB_0001cb18:
      iVar2 = iVar8;
    } while (iVar2 != 0);
  }
  return;
}

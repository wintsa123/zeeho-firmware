// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlregexp.c"，并访问全局量 LAB_000709ac，根据条件分支处理。
// 名称：FUN_0007099c
// 地址：0x7099c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007099c(int param_1,int param_2,int *param_3,int *param_4,int param_5,uint *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;

  if ((((param_1 == 0) || (param_3 == (int *)0x0)) || (param_4 == (int *)0x0)) ||
     ((param_5 == 0 || (iVar13 = *param_3, iVar13 < 1)))) {
LAB_000709ac:
    uVar1 = 0xffffffff;
  }
  else {
    *param_3 = 0;
    *param_4 = 0;
    iVar9 = *(int *)(param_1 + 8);
    if ((iVar9 == 0) || (iVar2 = *(int *)(iVar9 + 0x28), iVar2 == 0)) {
      if (param_6 != (uint *)0x0) {
        *param_6 = (uint)(**(int **)(param_1 + 0x14) == 2);
      }
      if (param_2 == 0) {
        iVar9 = *(int *)(param_1 + 0x14);
      }
      else {
        iVar9 = *(int *)(param_1 + 0x4c);
      }
      if (iVar9 == 0) goto LAB_000709ac;
      iVar2 = 0;
      pcVar14 = "xmlregexp.c";
      piVar5 = param_3;
      for (iVar11 = 0; iVar11 < *(int *)(iVar9 + 0x14); iVar11 = iVar11 + 1) {
        if (iVar13 <= iVar2) goto LAB_00070aa8;
        iVar4 = *(int *)(iVar9 + 0x18) + iVar11 * 0x14;
        if (((*(int *)(iVar4 + 4) < 0) ||
            (iVar12 = *(int *)(*(int *)(iVar9 + 0x18) + iVar11 * 0x14), iVar12 == 0)) ||
           (*(int *)(iVar12 + 0x14) == 0)) goto LAB_00070b28;
        if (*(int *)(iVar4 + 0xc) == 0x123457) {
          puVar3 = (undefined4 *)__xmlGenericError();
          pcVar10 = (code *)*puVar3;
          pcVar15 = pcVar14;
          puVar3 = (undefined4 *)__xmlGenericErrorContext();
          uVar1 = 0x10b5;
          pcVar14 = "xmlregexp.c";
LAB_00070b24:
          (*pcVar10)(*puVar3,"Unimplemented block at %s:%d\n",pcVar14,uVar1,param_2,pcVar15,piVar5);
          pcVar14 = pcVar15;
        }
        else {
          if (*(int *)(iVar4 + 0xc) == 0x123456) {
            puVar3 = (undefined4 *)__xmlGenericError();
            pcVar10 = (code *)*puVar3;
            puVar3 = (undefined4 *)__xmlGenericErrorContext();
            uVar1 = 0x10b8;
            pcVar15 = pcVar14;
            goto LAB_00070b24;
          }
          iVar6 = *(int *)(iVar4 + 8);
          iVar7 = *(int *)(param_1 + 8);
          if (iVar6 < 0) {
            piVar8 = *(int **)(*(int *)(iVar7 + 8) + *(int *)(iVar4 + 4) * 4);
            if ((piVar8 != (int *)0x0) && (*piVar8 != 4)) goto LAB_00070b7c;
          }
          else {
            if (param_2 == 0) {
              iVar4 = *(int *)(param_1 + 0x2c);
            }
            else {
              iVar4 = *(int *)(param_1 + 0x54);
            }
            if (((iVar7 == 0) || (iVar7 = *(int *)(iVar7 + 0x18) + iVar6 * 8, iVar7 == 0)) ||
               (*(int *)(iVar4 + iVar6 * 4) < *(int *)(iVar7 + 4))) {
LAB_00070b7c:
              iVar4 = iVar2 * 4;
              iVar2 = iVar2 + 1;
              if (*(int *)(iVar12 + 0x1c) == 0) {
                *(int *)(param_5 + iVar4) = *(int *)(iVar12 + 0x14);
              }
              else {
                *(undefined4 *)(param_5 + iVar4) = *(undefined4 *)(iVar12 + 0x18);
              }
              *param_3 = *param_3 + 1;
            }
          }
        }
LAB_00070b28:
      }
      iVar11 = 0;
      while ((iVar11 < *(int *)(iVar9 + 0x14) && (iVar2 < iVar13))) {
        iVar4 = *(int *)(iVar9 + 0x18) + iVar11 * 0x14;
        if ((((-1 < *(int *)(iVar4 + 4)) &&
             ((iVar12 = *(int *)(*(int *)(iVar9 + 0x18) + iVar11 * 0x14), iVar12 != 0 &&
              (*(int *)(iVar12 + 0x14) != 0)))) && (1 < *(int *)(iVar4 + 0xc) - 0x123456U)) &&
           (((*(int *)(iVar4 + 8) < 0 &&
             (piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 8) + *(int *)(iVar4 + 4) * 4),
             piVar5 != (int *)0x0)) && (*piVar5 == 4)))) {
          iVar4 = iVar2 * 4;
          iVar2 = iVar2 + 1;
          if (*(int *)(iVar12 + 0x1c) == 0) {
            *(int *)(param_5 + iVar4) = *(int *)(iVar12 + 0x14);
          }
          else {
            *(undefined4 *)(param_5 + iVar4) = *(undefined4 *)(iVar12 + 0x18);
          }
          *param_4 = *param_4 + 1;
        }
        iVar11 = iVar11 + 1;
      }
    }
    else {
      if (param_2 == 0) {
        iVar11 = *(int *)(param_1 + 0x38);
      }
      else {
        iVar11 = *(int *)(param_1 + 0x48);
        if (iVar11 == -1) goto LAB_000709ac;
      }
      if (param_6 != (uint *)0x0) {
        *param_6 = (uint)(*(int *)(iVar2 + (*(int *)(iVar9 + 0x30) * iVar11 + iVar11) * 4) == 2);
      }
      iVar12 = 0;
      iVar4 = 0;
      while ((iVar6 = *(int *)(iVar9 + 0x30), iVar12 < iVar6 && (iVar4 < iVar13))) {
        iVar7 = *(int *)(iVar2 + (iVar6 * iVar11 + iVar11 + iVar12 + 1) * 4);
        if ((0 < iVar7) &&
           ((iVar7 <= *(int *)(iVar9 + 0x24) &&
            (*(int *)(iVar2 + (iVar6 + 1) * (iVar7 + -1) * 4) != 4)))) {
          *(undefined4 *)(param_5 + iVar4 * 4) =
               *(undefined4 *)(*(int *)(iVar9 + 0x34) + iVar12 * 4);
          iVar4 = iVar4 + 1;
          *param_3 = *param_3 + 1;
        }
        iVar12 = iVar12 + 1;
      }
      iVar12 = 0;
      while ((iVar6 = *(int *)(iVar9 + 0x30), iVar12 < iVar6 && (iVar4 < iVar13))) {
        iVar7 = *(int *)(iVar2 + (iVar6 * iVar11 + iVar11 + iVar12 + 1) * 4);
        if ((0 < iVar7) &&
           ((iVar7 <= *(int *)(iVar9 + 0x24) &&
            (*(int *)(iVar2 + (iVar6 + 1) * (iVar7 + -1) * 4) == 4)))) {
          *(undefined4 *)(param_5 + iVar4 * 4) =
               *(undefined4 *)(*(int *)(iVar9 + 0x34) + iVar12 * 4);
          iVar4 = iVar4 + 1;
          *param_4 = *param_4 + 1;
        }
        iVar12 = iVar12 + 1;
      }
    }
LAB_00070aa8:
    uVar1 = 0;
  }
  return uVar1;
}

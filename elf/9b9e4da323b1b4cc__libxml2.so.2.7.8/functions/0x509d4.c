// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00050a5e、LAB_00050a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000509d4
// 地址：0x509d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000509d4(int param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;

  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != (int *)0x0) {
    iVar5 = piVar3[3];
    iVar9 = piVar3[4] - iVar5;
    if (-1 < iVar9) {
      iVar4 = *(int *)(param_1 + 0xcc);
      if (*(int *)(param_1 + 0xcc) < iVar9) {
        iVar4 = iVar9;
      }
      if (*piVar3 == 0) {
        iVar7 = piVar3[6];
      }
      else {
        piVar3 = *(int **)(*piVar3 + 0x10);
        iVar5 = *piVar3;
        iVar7 = piVar3[1];
      }
      if (param_4 == 0) {
        if (param_3 != 0) {
          iVar7 = iVar7 + -1;
        }
      }
      else {
        iVar7 = iVar7 + -2;
      }
      cVar10 = '\0';
      bVar2 = false;
      iVar6 = 0;
      for (; iVar4 < iVar7; iVar4 = iVar4 + 1) {
        if (iVar6 == 0) {
          if (((((iVar4 + 4 < iVar7) && (param_5 == 0)) && (*(char *)(iVar5 + iVar4) == '<')) &&
              ((iVar8 = iVar5 + iVar4, *(char *)(iVar8 + 1) == '!' && (*(char *)(iVar8 + 2) == '-'))
              )) && (*(char *)(iVar8 + 3) == '-')) {
            iVar4 = iVar4 + 2;
            goto LAB_00050a5e;
          }
          if (param_6 != 0) goto LAB_00050a66;
LAB_00050aea:
          if (*(byte *)(iVar5 + iVar4) == param_2) {
            if (param_4 == 0) {
              if ((param_3 == 0) || (*(byte *)(iVar5 + iVar4 + 1) == param_3)) goto LAB_00050b06;
              iVar6 = 0;
              goto LAB_00050ab2;
            }
            if ((*(byte *)(iVar5 + iVar4 + 1) == param_3) &&
               (*(byte *)(iVar5 + iVar4 + 2) == param_4)) {
LAB_00050b06:
              *(undefined4 *)(param_1 + 0xcc) = 0;
              return iVar4 - iVar9;
            }
          }
          iVar6 = 0;
        }
        else {
LAB_00050a5e:
          if (param_6 == 0) {
LAB_00050a84:
            if (iVar7 <= iVar4 + 2) {
              return -1;
            }
            if ((*(char *)(iVar5 + iVar4) == '-') && (*(char *)(iVar5 + iVar4 + 1) == '-')) {
              if (*(char *)(iVar5 + iVar4 + 2) == '>') {
                iVar6 = 0;
                iVar4 = iVar4 + 2;
              }
              else {
                iVar6 = 1;
              }
            }
            else {
              iVar6 = 1;
            }
          }
          else {
            iVar6 = param_6;
LAB_00050a66:
            cVar1 = *(char *)(iVar5 + iVar4);
            if ((cVar1 == '\"') || (cVar1 == '\'')) {
              if (bVar2) {
                if (cVar1 != cVar10) goto LAB_00050a82;
                bVar2 = false;
              }
              else {
                bVar2 = true;
                cVar10 = cVar1;
              }
            }
            else if (!bVar2) {
LAB_00050a82:
              if (iVar6 == 0) goto LAB_00050aea;
              goto LAB_00050a84;
            }
          }
        }
LAB_00050ab2:
      }
      if (iVar6 == 0 && !bVar2) {
        *(int *)(param_1 + 0xcc) = iVar4;
      }
    }
  }
  return -1;
}

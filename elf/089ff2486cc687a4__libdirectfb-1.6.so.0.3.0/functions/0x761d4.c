// 功能：实现 dfb_updates_add：设置、写入或发送数据；操作全局量 LAB_00076300、LAB_00076236，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_updates_add
// 地址：0x761d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_updates_add(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar11 = *(int *)(param_1 + 0xc);
  if (iVar11 == 0) {
    iVar11 = *param_2;
    iVar1 = param_2[1];
    iVar7 = param_2[2];
    iVar8 = param_2[3];
    piVar4 = *(int **)(param_1 + 4);
    *(int *)(param_1 + 0x10) = iVar11;
    *(int *)(param_1 + 0x14) = iVar1;
    *(int *)(param_1 + 0x18) = iVar7;
    *(int *)(param_1 + 0x1c) = iVar8;
    *piVar4 = iVar11;
    piVar4[1] = iVar1;
    piVar4[2] = iVar7;
    piVar4[3] = iVar8;
    *(undefined4 *)(param_1 + 0xc) = 1;
    return;
  }
  piVar4 = *(int **)(param_1 + 4);
  if (0 < iVar11) {
    iVar8 = param_2[1];
    iVar1 = param_2[2];
    iVar7 = 0;
    iVar12 = *param_2;
    piVar5 = piVar4;
    do {
      iVar6 = *piVar5;
      if ((iVar6 == iVar12) && (piVar5[2] == iVar1)) {
        iVar2 = param_2[3];
        iVar3 = piVar5[1];
        if ((iVar3 == iVar2 + -1) || (iVar8 + -1 == piVar5[3])) goto LAB_00076300;
      }
      else {
        iVar3 = piVar5[1];
        if (((iVar3 == iVar8) && (iVar2 = param_2[3], piVar5[3] == iVar2)) &&
           ((iVar6 == iVar1 + -1 || (piVar5[2] == iVar12 + -1)))) {
LAB_00076300:
          iVar3 = piVar5[1];
          iVar9 = piVar5[2];
          iVar10 = piVar5[3];
          goto LAB_00076236;
        }
      }
      if ((((iVar6 <= iVar1) && (iVar2 = param_2[3], iVar3 <= iVar2)) &&
          (iVar9 = piVar5[2], iVar12 <= iVar9)) && (iVar10 = piVar5[3], iVar8 <= iVar10)) {
LAB_00076236:
        if (iVar12 < iVar6) {
          *piVar5 = iVar12;
          iVar12 = *param_2;
        }
        if (iVar8 < iVar3) {
          piVar5[1] = iVar8;
          iVar8 = param_2[1];
        }
        if (iVar9 < iVar1) {
          piVar5[2] = iVar1;
          iVar1 = param_2[2];
        }
        if (iVar10 < iVar2) {
          piVar5[3] = iVar2;
        }
        if (iVar10 < iVar2) {
          iVar2 = param_2[3];
        }
        if (iVar12 < *(int *)(param_1 + 0x10)) {
          *(int *)(param_1 + 0x10) = iVar12;
        }
        if (iVar8 < *(int *)(param_1 + 0x14)) {
          *(int *)(param_1 + 0x14) = iVar8;
        }
        if (*(int *)(param_1 + 0x18) < iVar1) {
          *(int *)(param_1 + 0x18) = iVar1;
        }
        if (*(int *)(param_1 + 0x1c) < iVar2) {
          *(int *)(param_1 + 0x1c) = iVar2;
          return;
        }
        return;
      }
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar11 != iVar7);
  }
  if (iVar11 != *(int *)(param_1 + 8)) {
    iVar1 = *param_2;
    iVar7 = param_2[1];
    iVar8 = param_2[2];
    iVar12 = param_2[3];
    *(int *)(param_1 + 0xc) = iVar11 + 1;
    piVar4 = piVar4 + iVar11 * 4;
    *piVar4 = iVar1;
    piVar4[1] = iVar7;
    piVar4[2] = iVar8;
    piVar4[3] = iVar12;
    if (*param_2 < *(int *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0x10) = *param_2;
    }
    if (param_2[1] < *(int *)(param_1 + 0x14)) {
      *(int *)(param_1 + 0x14) = param_2[1];
    }
    if (*(int *)(param_1 + 0x18) < param_2[2]) {
      *(int *)(param_1 + 0x18) = param_2[2];
    }
    if (*(int *)(param_1 + 0x1c) < param_2[3]) {
      *(int *)(param_1 + 0x1c) = param_2[3];
    }
    return;
  }
  if (*param_2 < *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = *param_2;
  }
  if (param_2[1] < *(int *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x14) = param_2[1];
  }
  if (*(int *)(param_1 + 0x18) < param_2[2]) {
    *(int *)(param_1 + 0x18) = param_2[2];
  }
  if (*(int *)(param_1 + 0x1c) < param_2[3]) {
    *(int *)(param_1 + 0x1c) = param_2[3];
  }
  iVar11 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 0x1c);
  *piVar4 = *(int *)(param_1 + 0x10);
  piVar4[1] = iVar11;
  piVar4[2] = iVar1;
  piVar4[3] = iVar7;
  *(undefined4 *)(param_1 + 0xc) = 1;
  return;
}

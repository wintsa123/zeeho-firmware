// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008aa6c，操作全局量 LAB_00091e50，根据条件分支处理，包含循环遍历。
// 名称：FUN_00091d88
// 地址：0x91d88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00091d88(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;

  iVar2 = FUN_0008aa6c();
  if (param_5 != 0) {
    param_4 = param_4 * 4;
    piVar6 = (int *)(param_1 + param_4);
    if ((int)param_5 < 0) {
      param_3 = param_3 + param_4 + 0x10;
      do {
        iVar8 = *(int *)(param_3 + -0x10);
        *piVar6 = -(iVar8 + iVar2);
        if (iVar8 != 0) {
          iVar2 = 1;
        }
        if (param_5 == 0xffffffff) {
          return iVar2;
        }
        iVar8 = *(int *)(param_3 + -0xc);
        piVar6[1] = -(iVar8 + iVar2);
        if (iVar8 != 0) {
          iVar2 = 1;
        }
        if (param_5 == 0xfffffffe) {
          return iVar2;
        }
        iVar8 = *(int *)(param_3 + -8);
        piVar6[2] = -(iVar8 + iVar2);
        if (iVar8 != 0) {
          iVar2 = 1;
        }
        if (param_5 == 0xfffffffd) {
          return iVar2;
        }
        iVar8 = *(int *)(param_3 + -4);
        param_3 = param_3 + 0x10;
        piVar6[3] = -(iVar8 + iVar2);
        if (iVar8 != 0) {
          iVar2 = 1;
        }
        param_5 = param_5 + 4;
        piVar6 = piVar6 + 4;
      } while (param_5 != 0);
    }
    else {
      piVar3 = (int *)(param_2 + param_4);
      if (iVar2 != 0) {
        uVar4 = param_5 - 1;
        iVar8 = param_5 - 4;
        uVar7 = param_5 & 3;
        do {
          iVar5 = *piVar3;
          *piVar6 = iVar5 - iVar2;
          if (iVar5 != 0) {
            iVar2 = 0;
          }
          if (param_5 == 1) {
            return iVar2;
          }
          iVar5 = piVar3[1];
          piVar6[1] = iVar5 - iVar2;
          if (iVar5 != 0) {
            iVar2 = 0;
          }
          if (param_5 == 2) {
            return iVar2;
          }
          iVar5 = piVar3[2];
          piVar6[2] = iVar5 - iVar2;
          if (iVar5 != 0) {
            iVar2 = 0;
          }
          if (uVar7 == param_5) {
            return iVar2;
          }
          iVar5 = piVar3[3];
          param_5 = param_5 - 4;
          piVar6[3] = iVar5 - iVar2;
          if (iVar5 != 0) {
            if ((int)param_5 < 1) goto LAB_00091e50;
            piVar3 = piVar3 + 4;
            piVar6 = piVar6 + 4;
            break;
          }
          piVar3 = piVar3 + 4;
          piVar6 = piVar6 + 4;
          if (param_5 == iVar8 - (uVar4 & 0xfffffffc)) {
            return iVar2;
          }
        } while (iVar2 != 0);
      }
      *piVar6 = *piVar3;
      if (((param_5 != 1) && (piVar6[1] = piVar3[1], param_5 != 2)) &&
         (piVar6[2] = piVar3[2], param_5 != 3)) {
        piVar6[3] = piVar3[3];
        while (((param_5 = param_5 - 4, param_5 != 0 && (piVar6[4] = piVar3[4], param_5 != 1)) &&
               ((piVar6[5] = piVar3[5], param_5 != 2 && (piVar6[6] = piVar3[6], param_5 != 3))))) {
          piVar1 = piVar3 + 7;
          piVar3 = piVar3 + 4;
          piVar6[7] = *piVar1;
          piVar6 = piVar6 + 4;
        }
      }
LAB_00091e50:
      iVar2 = 0;
    }
  }
  return iVar2;
}

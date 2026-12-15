// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009348c、FUN_00093438，操作全局量 LAB_000953c0、LAB_000953da，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009537c
// 地址：0x9537c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009537c(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  int *piVar9;
  int *piVar10;

  piVar5 = (int *)0x0;
  iVar3 = param_1;
  piVar9 = param_2;
  piVar10 = param_3;
  do {
    if (param_2 == (int *)0x0) {
      return;
    }
    iVar1 = *param_2;
    if ((iVar1 == 0xb) || (iVar1 == 0xd)) {
      iVar1 = (short)param_2[0xc] + 3;
      if (iVar1 != 0) {
        *(undefined2 *)(param_2 + 0xc) = 0xfffd;
        FUN_0009537c(param_1,param_2[6],param_2,iVar1,iVar3,piVar9,piVar10);
      }
    }
    else {
      param_2[7] = (int)param_3;
      if (iVar1 == 1) {
LAB_000953c0:
        if (param_3 != (int *)0x0) {
          uVar2 = *param_3 - 8;
          if (uVar2 < 0xc) {
            if ((int)((0xd83U >> (uVar2 & 0xff)) << 0x1f) < 0) {
              iVar3 = 1;
LAB_000953da:
              *param_3 = iVar3;
              return;
            }
            bVar7 = *param_3 == 0x11;
LAB_0009544e:
            if (bVar7) {
LAB_00095450:
              piVar5 = (int *)FUN_0009348c(param_2,param_3,piVar5);
              goto LAB_000953b6;
            }
          }
        }
      }
      else if (iVar1 == 0) {
        if (param_3 != (int *)0x0) {
          iVar1 = *param_3;
          if (iVar1 - 0xfU < 2) {
LAB_000953f0:
            iVar3 = 0;
            goto LAB_000953da;
          }
          bVar8 = iVar1 != 0x12;
          bVar7 = iVar1 == 0x13;
LAB_000953f8:
          if (!bVar8 || bVar7) goto LAB_00095450;
        }
      }
      else {
        if (param_2[6] != 0) {
          FUN_0009537c(param_1,param_2[6],param_2,iVar1,iVar3,piVar9,piVar10);
        }
        if ((*param_2 != 7) && (param_2[9] != 0)) {
          FUN_0009537c(param_1,param_2[9],param_2,*param_2,iVar3,piVar9,piVar10);
        }
        if (param_2[10] != 0) {
          FUN_0009537c(param_1,param_2[10],param_2);
        }
        if (*param_2 == 4) {
          while (((param_2[6] != 0 && (*(int *)(param_1 + 0x24) == 0)) &&
                 (iVar1 = FUN_00093438(), iVar1 == 1))) {
            iVar1 = param_2[6];
            param_2[6] = *(int *)(iVar1 + 0x20);
            *(int *)(iVar1 + 0x20) = param_2[9];
            param_2[9] = iVar1;
          }
          piVar4 = (int *)param_2[6];
          while ((piVar4 != (int *)0x0 && (piVar6 = (int *)piVar4[8], piVar6 != (int *)0x0))) {
            piVar9 = piVar4;
            if ((*(int *)(param_1 + 0x24) == 0) &&
               (iVar1 = FUN_00093438(piVar6), piVar9 = piVar4, iVar1 == 1)) {
              piVar4[8] = piVar6[8];
              piVar6[8] = param_2[9];
              param_2[9] = (int)piVar6;
            }
            else {
              piVar4 = piVar6;
            }
          }
        }
        if (*param_2 - 0x12U < 2) {
          piVar4 = (int *)param_2[6];
          if (piVar4 == (int *)0x0) {
            *param_2 = 0;
          }
          else if (piVar4[8] == 0) {
            if (param_3 == (int *)0x0) {
              if (piVar5 == (int *)0x0) {
                *param_2 = -1;
              }
              else {
LAB_000954d0:
                piVar4[8] = param_2[8];
                piVar5[8] = (int)piVar4;
                param_2 = piVar4;
              }
            }
            else {
              if (piVar5 != (int *)0x0) goto LAB_000954d0;
              iVar1 = param_2[8];
              param_3[6] = (int)piVar4;
              param_2 = (int *)param_2[6];
              param_2[8] = iVar1;
            }
          }
        }
        iVar1 = *param_2;
        if (iVar1 == 2) {
          if ((int *)param_2[6] != (int *)0x0) {
            bVar7 = *(int *)param_2[6] == 1;
            goto LAB_0009544e;
          }
        }
        else {
          if (iVar1 == 1) goto LAB_000953c0;
          if ((iVar1 == 0) && (param_3 != (int *)0x0)) {
            if (*param_3 - 0xfU < 2) goto LAB_000953f0;
            uVar2 = *param_3 - 0x11;
            bVar8 = 1 < uVar2;
            bVar7 = uVar2 == 2;
            goto LAB_000953f8;
          }
        }
      }
      piVar5 = param_2;
    }
LAB_000953b6:
    param_2 = (int *)param_2[8];
  } while( true );
}

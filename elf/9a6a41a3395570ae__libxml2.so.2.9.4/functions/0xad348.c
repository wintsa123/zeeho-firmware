// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ad308、FUN_000ad2b0，操作全局量 LAB_000ad37a、LAB_000ad3b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ad348
// 地址：0xad348
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000ad348(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;

  if (param_2 == (int *)0x0) {
    return;
  }
  piVar7 = (int *)0x0;
  do {
    while (iVar5 = *param_2, (iVar5 - 0xbU & 0xfffffffd) == 0) {
      if ((short)param_2[0xc] != -3) {
        *(undefined2 *)(param_2 + 0xc) = 0xfffd;
        FUN_000ad348(param_1,param_2[6],param_2,0xfffd,param_4);
      }
LAB_000ad37a:
      param_2 = (int *)param_2[8];
      if (param_2 == (int *)0x0) {
        return;
      }
    }
    if (iVar5 == 1) {
      param_2[7] = (int)param_3;
LAB_000ad3b4:
      if (param_3 != (int *)0x0) {
        uVar6 = *param_3 - 8;
        if (uVar6 < 0xc) {
          if ((int)((0xd83U >> (uVar6 & 0xff)) << 0x1f) < 0) {
            *param_3 = 1;
            return;
          }
          if (*param_3 == 0x11) goto LAB_000ad3d0;
        }
      }
LAB_000ad3a6:
      piVar7 = param_2;
    }
    else {
      if (iVar5 == 0) {
        param_2[7] = (int)param_3;
        if (param_3 == (int *)0x0) goto LAB_000ad3a6;
        if (*param_3 - 0xfU < 2) goto LAB_000ad516;
        if (1 < *param_3 - 0x12U) goto LAB_000ad3a6;
LAB_000ad3d0:
        piVar7 = (int *)FUN_000ad308(param_2,param_3,piVar7);
        goto LAB_000ad37a;
      }
      param_2[7] = (int)param_3;
      if (param_2[6] != 0) {
        FUN_000ad348(param_1,param_2[6],param_2,iVar5,param_4);
        iVar5 = *param_2;
      }
      piVar4 = param_3;
      if (iVar5 == 7) {
        iVar2 = param_2[10];
        iVar5 = 7;
        if (iVar2 != 0) goto LAB_000ad402;
LAB_000ad452:
        if (param_3 != (int *)0x0) {
          piVar4 = (int *)0x1;
        }
        if (iVar5 != 0) {
          piVar4 = (int *)0x0;
        }
LAB_000ad460:
        if (piVar4 == (int *)0x0) goto LAB_000ad3a6;
        if (*param_3 - 0xfU < 2) {
LAB_000ad516:
          *param_3 = 0;
          return;
        }
        if (*param_3 - 0x11U < 3) goto LAB_000ad3d0;
        piVar7 = param_2;
      }
      else {
        if (param_2[9] != 0) {
          FUN_000ad348(param_1,param_2[9],param_2,iVar5,param_4);
        }
        iVar2 = param_2[10];
        if (iVar2 != 0) {
LAB_000ad402:
          FUN_000ad348(param_1,iVar2,param_2);
        }
        iVar5 = *param_2;
        if (iVar5 == 4) {
          iVar2 = param_2[6];
          if (iVar2 != 0) {
            do {
              iVar5 = iVar2;
              if (*(int *)(param_1 + 0x24) != 0) {
LAB_000ad4bc:
                if (iVar5 != 0) {
                  iVar2 = *(int *)(iVar5 + 0x20);
                  while (iVar2 != 0) {
                    if ((*(int *)(param_1 + 0x24) == 0) && (iVar1 = FUN_000ad2b0(iVar2), iVar1 == 1)
                       ) {
                      iVar1 = param_2[9];
                      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar2 + 0x20);
                      *(int *)(iVar2 + 0x20) = iVar1;
                      param_2[9] = iVar2;
                    }
                    else {
                      iVar5 = iVar2;
                    }
                    iVar2 = *(int *)(iVar5 + 0x20);
                  }
                  iVar5 = *param_2;
                  goto LAB_000ad410;
                }
                break;
              }
              iVar2 = FUN_000ad2b0(iVar2);
              iVar5 = param_2[6];
              if (iVar2 != 1) goto LAB_000ad4bc;
              iVar2 = *(int *)(iVar5 + 0x20);
              param_2[6] = iVar2;
              *(int *)(iVar5 + 0x20) = param_2[9];
              param_2[9] = iVar5;
            } while (iVar2 != 0);
            iVar5 = *param_2;
            if (iVar5 - 0x12U < 2) goto LAB_000ad4b0;
            goto LAB_000ad438;
          }
          goto LAB_000ad452;
        }
LAB_000ad410:
        if (iVar5 - 0x12U < 2) {
          piVar3 = (int *)param_2[6];
          if (piVar3 != (int *)0x0) {
            if (piVar3[8] != 0) goto LAB_000ad3a6;
            if (param_3 == (int *)0x0 && piVar7 == (int *)0x0) {
              *param_2 = -1;
              piVar7 = param_2;
              goto LAB_000ad37a;
            }
            if (piVar7 == (int *)0x0) {
              param_3[6] = (int)piVar3;
              piVar3 = param_2 + 8;
              param_2 = (int *)param_2[6];
              param_2[8] = *piVar3;
              iVar5 = *param_2;
            }
            else {
              iVar5 = *piVar3;
              piVar3[8] = param_2[8];
              piVar7[8] = (int)piVar3;
              param_2 = piVar3;
            }
            goto LAB_000ad438;
          }
LAB_000ad4b0:
          *param_2 = 0;
          if (param_3 != (int *)0x0) {
            piVar4 = (int *)0x1;
          }
          goto LAB_000ad460;
        }
LAB_000ad438:
        if (iVar5 != 2) {
          if (iVar5 == 1) goto LAB_000ad3b4;
          goto LAB_000ad452;
        }
        if ((int *)param_2[6] == (int *)0x0) goto LAB_000ad3a6;
        if (*(int *)param_2[6] == 1) goto LAB_000ad3d0;
        piVar7 = param_2;
      }
    }
    param_2 = (int *)piVar7[8];
    if (param_2 == (int *)0x0) {
      return;
    }
  } while( true );
}

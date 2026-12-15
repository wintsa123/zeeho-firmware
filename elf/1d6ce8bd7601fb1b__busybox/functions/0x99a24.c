// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000998d2、FUN_000999e8、FUN_00099798、FUN_000997ae、FUN_0008ba80，操作全局量 LAB_00099aa6、LAB_00099ae4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099a24
// 地址：0x99a24
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00099a24(char *param_1,int param_2,byte *param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_30;
  int local_2c [2];

  if ((((param_5 & 4) == 0) || (*param_3 != 0x2e)) || (*param_1 == '.')) {
    while (iVar1 = FUN_000998d2(param_1,param_2,&local_30,param_5), iVar1 != -5) {
      if (iVar1 == -2) {
        return 1;
      }
      iVar4 = FUN_000999e8(param_3,param_4,local_2c);
      iVar3 = local_2c[0];
      if (iVar4 < 1) {
        if (iVar1 == 0) {
          return 0;
        }
        return 1;
      }
      if ((param_5 & 0x10) == 0) {
        iVar5 = iVar4;
      }
      else {
        iVar5 = FUN_00099798();
      }
      if (iVar1 == -3) {
        iVar1 = FUN_000997ae(param_1);
        if (iVar1 == 0) {
          return 1;
        }
      }
      else if (((iVar1 != -4) && (iVar1 != iVar4)) && (iVar5 != iVar1)) {
        return 1;
      }
      param_3 = param_3 + iVar3;
      param_4 = param_4 - iVar3;
      param_1 = param_1 + local_30;
      param_2 = param_2 - local_30;
    }
    param_1 = param_1 + 1;
    iVar1 = FUN_0008ba80(param_1,param_2 + -1);
    pcVar6 = param_1 + iVar1;
    uVar7 = 0;
    pcVar10 = param_1;
    for (pcVar9 = param_1; pcVar9 < pcVar6; pcVar9 = pcVar9 + local_30) {
      iVar1 = FUN_000998d2(pcVar9,(int)pcVar6 - (int)pcVar9,&local_30,param_5);
      if (iVar1 == -5) {
        pcVar10 = pcVar9 + 1;
        uVar7 = 0;
      }
      else {
        if (iVar1 == -2) {
          return 1;
        }
        uVar7 = uVar7 + 1;
      }
    }
    uVar2 = FUN_0008ba80(param_3,param_4);
    if (uVar7 <= uVar2) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      pbVar8 = param_3 + uVar2;
      while (param_3 < pbVar8) {
        if (uVar7 == 0) goto LAB_00099aa6;
        if (((char)pbVar8[-1] < '\0') && (**(int **)(iVar1 + -0x18) != 0)) {
          do {
            pbVar8 = pbVar8 + -1;
            if (0x3f < *pbVar8 - 0x80) break;
          } while (param_3 != pbVar8);
        }
        else {
          pbVar8 = pbVar8 + -1;
        }
        uVar7 = uVar7 - 1;
      }
      if (uVar7 == 0) {
LAB_00099aa6:
        pcVar9 = pcVar10;
        pbVar11 = pbVar8;
        while( true ) {
          iVar1 = FUN_000998d2(pcVar9,(int)pcVar6 - (int)pcVar9,&local_30,param_5);
          pcVar9 = pcVar9 + local_30;
          iVar3 = FUN_000999e8(pbVar11,(int)(param_3 + uVar2) - (int)pbVar11,local_2c);
          if (iVar3 < 1) break;
          pbVar11 = pbVar11 + local_2c[0];
          if ((param_5 & 0x10) == 0) {
            iVar4 = iVar3;
          }
          else {
            iVar4 = FUN_00099798();
          }
          if (iVar1 == -3) {
            iVar1 = FUN_000997ae((int)pcVar9 - local_30);
            if (iVar1 == 0) {
              return 1;
            }
          }
          else if (((iVar1 != -4) && (iVar1 != iVar3)) && (iVar4 != iVar1)) {
            return 1;
          }
        }
        if (iVar1 != 0) {
          return 1;
        }
LAB_00099ae4:
        do {
          if (pcVar10 <= param_1) {
            return 0;
          }
          pcVar9 = param_1;
          pbVar11 = param_3;
          while( true ) {
            iVar1 = FUN_000998d2(pcVar9,(int)pcVar10 - (int)pcVar9,&local_30,param_5);
            pcVar9 = pcVar9 + local_30;
            if (iVar1 == -5) break;
            iVar3 = FUN_000999e8(pbVar11,(int)pbVar8 - (int)pbVar11,local_2c);
            if (iVar3 == 0) {
              return 1;
            }
            if ((param_5 & 0x10) == 0) {
              iVar4 = iVar3;
            }
            else {
              iVar4 = FUN_00099798();
            }
            if (iVar1 == -3) {
              iVar1 = FUN_000997ae((int)pcVar9 - local_30);
              if (iVar1 == 0) {
LAB_00099c5c:
                iVar1 = FUN_000999e8(param_3,(int)pbVar8 - (int)param_3,local_2c);
                if (iVar1 < 1) {
                  do {
                    param_3 = param_3 + 1;
                    iVar1 = FUN_000999e8(param_3,(int)pbVar8 - (int)param_3,local_2c);
                  } while (iVar1 < 0);
                }
                else {
                  param_3 = param_3 + local_2c[0];
                }
                goto LAB_00099ae4;
              }
            }
            else if (((iVar1 != -4) && (iVar1 != iVar3)) && (iVar4 != iVar1)) goto LAB_00099c5c;
            pbVar11 = pbVar11 + local_2c[0];
          }
          param_3 = pbVar11;
          param_1 = pcVar9;
        } while( true );
      }
    }
  }
  return 1;
}

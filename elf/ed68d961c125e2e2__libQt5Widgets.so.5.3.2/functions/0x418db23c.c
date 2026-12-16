// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d8548、FUN_418dc3da、FUN_418dc26c、FUN_418dc276、FUN_418d72b4，操作全局量 LAB_418db258，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418db23c
// 地址：0x418db23c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418db23c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_60;
  int local_58 [5];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int iStack_2c;

  iVar1 = FUN_418d8548(param_2,param_3);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    piVar2 = (int *)FUN_418dc3da(param_3);
    iVar6 = *piVar2;
    if (-1 < iVar6) {
      iVar9 = iVar1 + 0x24;
      iVar3 = FUN_418dc26c(iVar9);
      if (iVar6 < iVar3) {
        iVar3 = FUN_418dc276(iVar9,iVar6);
        if ((*(uint *)(iVar3 + 0x14) & 1) != 0) {
          if (*(char *)(iVar1 + 0x28) == '\0') {
            local_60 = *(int *)(iVar3 + 0xc);
            iVar5 = *(int *)(iVar3 + 0x10);
            iVar8 = *(int *)(iVar1 + 0xc);
            iVar3 = FUN_418d72b4(iVar1,iVar6);
            iVar6 = FUN_418d73c8(iVar1,iVar6);
            if ((iVar3 != -1) &&
               (iVar3 = FUN_418dc276(iVar9,iVar3), -1 < *(int *)(iVar3 + 0x14) << 0x1f)) {
              iVar5 = iVar5 - *(int *)(param_2 + 0x108);
              local_60 = local_60 + *(int *)(param_2 + 0x108);
            }
            if ((iVar6 != -1) &&
               (iVar6 = FUN_418dc276(iVar9,iVar6), -1 < *(int *)(iVar6 + 0x14) << 0x1f)) {
              iVar5 = iVar5 - *(int *)(param_2 + 0x108);
            }
            local_58[0] = 0;
            local_58[1] = 0;
            if (iVar8 == 1) {
              piVar2 = local_58;
            }
            else {
              piVar2 = local_58 + 1;
            }
            *piVar2 = local_60;
            piVar7 = local_58 + 2;
            piVar2 = (int *)(iVar1 + 0x10);
            if (iVar8 == 2) {
              piVar4 = local_58;
            }
            else {
              piVar4 = local_58 + 1;
              piVar2 = (int *)(iVar1 + 0x14);
            }
            *piVar4 = *piVar2;
            local_58[2] = 0xffffffff;
            local_58[3] = 0xffffffff;
            if (iVar8 == 1) {
              piVar2 = piVar7;
            }
            else {
              piVar2 = local_58 + 3;
            }
            *piVar2 = iVar5;
            FUN_41876a52(&local_38,iVar1 + 0x10);
            if (iVar8 == 2) {
              iVar1 = local_38;
              piVar2 = piVar7;
            }
            else {
              piVar2 = local_58 + 3;
              iVar1 = local_34;
            }
            *piVar2 = iVar1;
            FUN_41876a1c(&local_38,local_58,piVar7);
            local_58[4] = local_38;
            iStack_44 = local_34;
            iStack_40 = iStack_30;
            iStack_3c = iStack_2c;
          }
          else {
            FUN_418da3dc(local_58 + 4,iVar1);
          }
          *param_1 = local_58[4];
          param_1[1] = iStack_44;
          param_1[2] = iStack_40;
          param_1[3] = iStack_3c;
          return param_1;
        }
        *param_1 = 0;
        param_1[1] = 0;
        goto LAB_418db258;
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
LAB_418db258:
  param_1[2] = -1;
  param_1[3] = -1;
  return param_1;
}

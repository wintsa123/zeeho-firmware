// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41973584、FUN_4189add8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41973012
// 地址：0x41973012
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973012(int param_1,float *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar8;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float local_2c;

  piVar1 = (int *)FUN_41973584(param_1,param_4);
  if (param_4 == 0) {
    piVar1[1] = 0;
    iVar5 = FUN_4189add8(param_2);
    *piVar1 = iVar5;
  }
  if (param_3 == 0) {
    piVar1[1] = 2;
    iVar5 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar5 + 1;
    *piVar1 = iVar5;
  }
  else {
    iVar5 = piVar1[1];
    local_48 = *param_2;
    fStack_44 = param_2[1];
    local_30 = param_2[2];
    local_3c = param_2[3];
    if (iVar5 != 0) {
      local_40 = local_30 * 0.5;
      local_38 = local_40 + local_48;
      local_30 = local_30 - local_40;
      fStack_34 = fStack_44;
      local_2c = local_3c;
      FUN_4189add8(&local_48);
      FUN_4189add8(&local_38);
      uVar7 = extraout_s1_00;
      uVar6 = extraout_s1;
    }
    else {
      fVar8 = local_3c * 0.5;
      fStack_34 = fVar8 + fStack_44;
      local_2c = local_3c - fVar8;
      local_40 = local_30;
      local_3c = fVar8;
      local_38 = local_48;
      uVar6 = FUN_4189add8(&local_48);
      uVar7 = FUN_4189add8(&local_38);
    }
    uVar4 = (uint)(iVar5 == 0);
    iVar5 = param_4 * 2 + 1;
    iVar3 = param_4 * 2 + 2;
    puVar2 = (undefined4 *)FUN_41973584(param_1,iVar5);
    *puVar2 = uVar6;
    puVar2[1] = uVar4;
    puVar2 = (undefined4 *)FUN_41973584(param_1,iVar3);
    *puVar2 = uVar7;
    puVar2[1] = uVar4;
    FUN_41973012(param_1,&local_48,param_3 + -1,iVar5);
    FUN_41973012(param_1,&local_38,param_3 + -1,iVar3);
  }
  return;
}

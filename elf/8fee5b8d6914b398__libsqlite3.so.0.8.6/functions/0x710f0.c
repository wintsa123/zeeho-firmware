// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_00018920、FUN_0006f064、s、FUN_0002ce20，使用字符串 "sqlite_stat1"，并访问全局量 DAT_000989c8，根据条件分支处理。
// 名称：FUN_000710f0
// 地址：0x710f0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000710f0(int *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_54;
  undefined1 local_38 [4];
  int local_34 [4];

  iVar6 = param_1[2];
  iVar7 = *param_1;
  if ((iVar6 == 0) && (iVar6 = FUN_0002cfcc(), iVar6 == 0)) {
    return;
  }
  iVar3 = 0;
  puVar5 = (undefined4 *)(*(int *)(iVar7 + 0x10) + param_2 * 0x10);
  pcVar4 = "sqlite_stat1";
  local_54 = (undefined4 *)&DAT_000989c8;
  while( true ) {
    iVar2 = FUN_00018920(iVar7,pcVar4,*puVar5);
    if (iVar2 == 0) {
      uVar1 = local_38[0];
      if (local_54[1] != 0) {
        FUN_0006f064(param_1,"CREATE TABLE %Q.%s(%s)",*puVar5,pcVar4,local_54[1]);
        local_34[iVar3] = param_1[0x1a];
        local_38[iVar3] = 0x10;
        uVar1 = local_38[0];
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x1c);
      local_38[iVar3] = 0;
      local_34[iVar3] = iVar2;
      FUN_0002ce20(param_1,param_2,iVar2,1,pcVar4);
      if (param_4 == 0) {
        FUN_0002cf84(iVar6,0x83,iVar2,param_2,0);
        uVar1 = local_38[0];
      }
      else {
        FUN_0006f064(param_1,"DELETE FROM %Q.%s WHERE %s=%Q",*puVar5,pcVar4,param_5,param_4);
        uVar1 = local_38[0];
      }
    }
    if (iVar3 == 2) break;
    iVar3 = iVar3 + 1;
    local_54 = local_54 + 2;
    pcVar4 = (char *)*local_54;
    local_38[0] = uVar1;
  }
  FUN_0002d008(iVar6,0x69,param_3,local_34[0],param_2,3);
  if (0 < *(int *)(iVar6 + 0x88)) {
    *(undefined1 *)(*(int *)(iVar6 + 0x88) * 0x14 + *(int *)(iVar6 + 0x58) + -0x11) = uVar1;
  }
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694、FUN_000154b4，使用字符串 "(unknown)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000168fc
// 地址：0x168fc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000168fc(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  uVar6 = *param_1;
  uVar7 = param_1[1];
  if (((param_3 & 0xff) == 0) &&
     ((iVar5 == -1 || (iVar2 = FUN_00015694(0x15,param_4,uVar6), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar6;
  local_110 = uVar7;
  local_10c = iVar5;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar6,uVar7,iVar5,local_108,local_104,0x15);
  iVar2 = FUN_00014afc(param_2);
  pcVar4 = *(char **)(iVar2 + 0x14);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "(unknown)";
  }
  local_f8 = "call to function %0 through pointer to incorrect function type %1";
  local_118 = 1;
  local_70 = 1;
  local_100 = 0;
  local_6c = 0;
  uStack_68 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_f0 = 0;
  local_fc = 0x15;
  local_114 = uVar6;
  local_110 = uVar7;
  local_10c = iVar5;
  local_e8 = pcVar4;
  FUN_00014b14(&local_118,param_1[3]);
  FUN_00014c98(&local_118);
  local_fc = 0x15;
  local_f8 = "%0 defined here";
  local_118 = 3;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_100 = 1;
  local_6c = 0;
  uStack_68 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_70 = 1;
  local_f0 = 0;
  local_104 = iVar2;
  local_e8 = pcVar4;
  FUN_00014c98(&local_118);
  FUN_0002850c(iVar2);
  FUN_000154f0(auStack_144);
  return;
}

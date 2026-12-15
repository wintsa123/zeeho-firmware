// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694、FUN_000154b4，使用字符串 "addition of unsigned offset to %0 overflowed …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017404
// 地址：0x17404
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00017404(undefined4 *param_1,uint param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  uint local_e8;
  undefined4 local_e0;
  uint local_d8;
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
  char local_4;

  piVar4 = param_1 + 2;
  do {
    ExclusiveAccess(piVar4);
    iVar5 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = -1;
  DataMemoryBarrier(0x1b);
  uVar6 = *param_1;
  uVar3 = param_1[1];
  local_4 = (char)param_4;
  if ((local_4 == '\0') && ((iVar5 == -1 || (iVar2 = FUN_00015694(2,param_5,uVar6), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar6;
  local_110 = uVar3;
  local_10c = iVar5;
  FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar6,uVar3,iVar5,local_108,uStack_104,2);
  if (-((int)~param_3 >> 0x1f) == -((int)~param_2 >> 0x1f)) {
    if (param_3 < param_2) {
      local_f8 = "addition of unsigned offset to %0 overflowed to %1";
    }
    else {
      local_f8 = "subtraction of unsigned offset from %0 overflowed to %1";
    }
  }
  else {
    local_f8 = "pointer index expression with base %0 overflowed to %1";
  }
  local_118 = 1;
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
  local_f0 = 5;
  local_e0 = 5;
  local_fc = 2;
  local_70 = 2;
  local_114 = uVar6;
  local_110 = uVar3;
  local_10c = iVar5;
  local_e8 = param_2;
  local_d8 = param_3;
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}

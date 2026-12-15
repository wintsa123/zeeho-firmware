// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000154b4、ctz，使用字符串 "passing zero to %0, which is not a valid argu…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016834
// 地址：0x16834
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016834(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_13c [44];
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_f8;
  undefined4 local_f4;
  char *pcStack_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_34;
  undefined4 uStack_30;

  puVar2 = param_1 + 2;
  do {
    ExclusiveAccess(puVar2);
    uVar4 = *puVar2;
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = 0xffffffff;
  DataMemoryBarrier(0x1b);
  uVar3 = param_1[1];
  uVar5 = *param_1;
  local_110 = 1;
  local_10c = uVar5;
  local_108 = uVar3;
  local_104 = uVar4;
  FUN_000154b4(auStack_13c,param_2,param_3,param_4,1,uVar5,uVar3,uVar4);
  local_110 = 1;
  local_f4 = 9;
  pcStack_f0 = "passing zero to %0, which is not a valid argument";
  local_f8 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_34 = 0;
  uStack_30 = 0;
  if (*(char *)(param_1 + 3) == '\0') {
    local_e0 = "ctz()";
  }
  else {
    local_e0 = "clz()";
  }
  local_68 = 1;
  local_e8 = 0;
  local_10c = uVar5;
  local_108 = uVar3;
  local_104 = uVar4;
  FUN_00014c98(&local_110);
  FUN_000154f0(auStack_13c);
  return;
}

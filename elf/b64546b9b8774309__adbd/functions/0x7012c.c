// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029488、FUN_000295ac、FUN_000294e8、FUN_00040c02、FUN_00041f6a，使用字符串 "md_rand.c"，并访问全局量 DAT_000e523c，根据条件分支处理。
// 名称：FUN_0007012c
// 地址：0x7012c
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007012c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  double in_d0;
  int local_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;

  if (DAT_000e523c == 0) {
    local_20 = 0;
  }
  else {
    FUN_00029488(auStack_60);
    FUN_000295ac(5,0x13,"md_rand.c",0xda);
    iVar1 = FUN_000294e8(&DAT_000e5240,auStack_60);
    local_20 = (uint)(iVar1 == 0);
    FUN_000295ac(6,0x13,"md_rand.c",0xdc);
  }
  if (local_20 == 0) {
    FUN_000295ac(9,0x12,"md_rand.c",0xe1);
  }
  local_1c = DAT_000e4dfc;
  local_2c = DAT_000e5228;
  local_28 = DAT_000e522c;
  local_40 = DAT_000e5214;
  uStack_3c = DAT_000e5218;
  uStack_38 = DAT_000e521c;
  uStack_34 = DAT_000e5220;
  local_30 = DAT_000e5224;
  DAT_000e4dfc = DAT_000e4dfc + param_2;
  if (DAT_000e4dfc < 0x3ff) {
    if ((DAT_000e4df8 < 0x3ff) && (DAT_000e4df8 < DAT_000e4dfc)) {
      DAT_000e4df8 = DAT_000e4dfc;
    }
  }
  else {
    DAT_000e4dfc = DAT_000e4dfc % 0x3ff;
    DAT_000e4df8 = 0x3ff;
  }
  DAT_000e522c = DAT_000e522c + (uint)(0 < param_2 % 0x14) + param_2 / 0x14;
  if (local_20 == 0) {
    FUN_000295ac(10,0x12,"md_rand.c",0x101);
  }
  FUN_00040c02(auStack_58);
  local_64 = param_1;
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 0x14) {
    local_24 = param_2 - local_14;
    if (0x13 < local_24) {
      local_24 = 0x14;
    }
    uVar2 = FUN_00041f6a();
    FUN_00040c6e(auStack_58,uVar2,0);
    FUN_00040e52(auStack_58,&local_40,0x14);
    local_18 = local_24 + local_1c + -0x3ff;
    if (local_18 < 1) {
      FUN_00040e52(auStack_58,&DAT_000e4e00 + local_1c,local_24);
    }
    else {
      FUN_00040e52(auStack_58,&DAT_000e4e00 + local_1c,local_24 - local_18);
      FUN_00040e52(auStack_58,&DAT_000e4e00,local_18);
    }
    FUN_00040e52(auStack_58,local_64,local_24);
    FUN_00040e52(auStack_58,&local_2c,8);
    FUN_00040e9c(auStack_58,&local_40,0);
    local_28 = local_28 + 1;
    local_64 = local_24 + local_64;
    for (local_18 = 0; iVar1 = local_1c, local_18 < local_24; local_18 = local_18 + 1) {
      local_1c = local_1c + 1;
      (&DAT_000e4e00)[iVar1] = auStack_58[local_18 + 0x18] ^ (&DAT_000e4e00)[iVar1];
      if (0x3fe < local_1c) {
        local_1c = 0;
      }
    }
  }
  FUN_0004113e(auStack_58);
  if (local_20 == 0) {
    FUN_000295ac(9,0x12,"md_rand.c",0x134);
  }
  for (local_18 = 0; local_18 < 0x14; local_18 = local_18 + 1) {
    *(byte *)((int)&DAT_000e5214 + local_18) =
         auStack_58[local_18 + 0x18] ^ *(byte *)((int)&DAT_000e5214 + local_18);
  }
  if (_DAT_000e5230 < 32.0) {
    _DAT_000e5230 = _DAT_000e5230 + in_d0;
  }
  if (local_20 == 0) {
    FUN_000295ac(10,0x12,"md_rand.c",0x13f);
  }
  return;
}

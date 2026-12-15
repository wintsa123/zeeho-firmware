// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getpid、FUN_00040c02、FUN_000295ac、FUN_00029488、FUN_00070b20，使用字符串 "md_rand.c"，并访问全局量 DAT_000e5240，根据条件分支处理。
// 名称：FUN_00070528
// 地址：0x70528
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00070528(undefined1 *param_1,int param_2)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  double dVar4;
  int local_78;
  undefined1 *local_74;
  __pid_t local_6c;
  undefined1 auStack_68 [24];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_6c = getpid();
  local_1c = 0;
  if (param_2 < 1) {
    uVar3 = 1;
  }
  else {
    FUN_00040c02(auStack_68);
    local_24 = ((param_2 + -1) / 10 + 1) * 10;
    FUN_000295ac(9,0x12,"md_rand.c",0x17d);
    FUN_000295ac(9,0x13,"md_rand.c",0x180);
    FUN_00029488(&DAT_000e5240);
    FUN_000295ac(10,0x13,"md_rand.c",0x182);
    DAT_000e523c = 1;
    if (DAT_000e5238 == 0) {
      FUN_00070b20();
      DAT_000e5238 = 1;
    }
    if (DAT_000e5248 == 0) {
      local_1c = 1;
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(_DAT_000e5230 < 32.0) << 0x1f;
    local_28 = (uint)(SUB41(uVar1 >> 0x1f,0) == NAN(_DAT_000e5230));
    if (local_28 == 0) {
      dVar4 = (double)VectorSignedToFloat(param_2,(byte)(uVar1 >> 0x16) & 3);
      _DAT_000e5230 = _DAT_000e5230 - dVar4;
      if (_DAT_000e5230 < 0.0) {
        _DAT_000e5230 = 0.0;
      }
    }
    if (local_1c != 0) {
      for (local_20 = 0x3ff; 0 < local_20; local_20 = local_20 + -0x14) {
        FUN_0007012c(0,"....................",0x14);
      }
      if (local_28 != 0) {
        DAT_000e5248 = 1;
      }
    }
    local_18 = DAT_000e4dfc;
    local_2c = DAT_000e4df8;
    local_3c = DAT_000e5228;
    local_38 = DAT_000e522c;
    local_50 = DAT_000e5214;
    uStack_4c = DAT_000e5218;
    uStack_48 = DAT_000e521c;
    uStack_44 = DAT_000e5220;
    local_40 = DAT_000e5224;
    DAT_000e4dfc = DAT_000e4dfc + local_24;
    if (DAT_000e4df8 < DAT_000e4dfc) {
      FUN_000ad094(DAT_000e4dfc,DAT_000e4df8);
      DAT_000e4dfc = extraout_r1;
    }
    DAT_000e5228 = DAT_000e5228 + 1;
    DAT_000e523c = 0;
    FUN_000295ac(10,0x12,"md_rand.c",0x1cc);
    local_78 = param_2;
    local_74 = param_1;
    while (0 < local_78) {
      local_30 = local_78;
      if (9 < local_78) {
        local_30 = 10;
      }
      local_78 = local_78 - local_30;
      uVar3 = FUN_00041f6a();
      FUN_00040c6e(auStack_68,uVar3,0);
      if (local_6c != 0) {
        FUN_00040e52(auStack_68,&local_6c,4);
        local_6c = 0;
      }
      FUN_00040e52(auStack_68,&local_50,0x14);
      FUN_00040e52(auStack_68,&local_3c,8);
      FUN_00040e52(auStack_68,local_74,local_30);
      local_34 = (local_18 + 10) - local_2c;
      if (local_34 < 1) {
        FUN_00040e52(auStack_68,&DAT_000e4e00 + local_18,10);
      }
      else {
        FUN_00040e52(auStack_68,&DAT_000e4e00 + local_18,10 - local_34);
        FUN_00040e52(auStack_68,&DAT_000e4e00,local_34);
      }
      FUN_00040e9c(auStack_68,&local_50,0);
      for (local_14 = 0; local_14 < 10; local_14 = local_14 + 1) {
        iVar2 = local_18 + 1;
        (&DAT_000e4e00)[local_18] = auStack_68[local_14 + 0x18] ^ (&DAT_000e4e00)[local_18];
        local_18 = iVar2;
        if (local_2c <= iVar2) {
          local_18 = 0;
        }
        if (local_14 < local_30) {
          *local_74 = *(undefined1 *)((int)&uStack_48 + local_14 + 2);
          local_74 = local_74 + 1;
        }
      }
    }
    uVar3 = FUN_00041f6a();
    FUN_00040c6e(auStack_68,uVar3,0);
    FUN_00040e52(auStack_68,&local_3c,8);
    FUN_00040e52(auStack_68,&local_50,0x14);
    FUN_000295ac(9,0x12,"md_rand.c",0x200);
    FUN_00040e52(auStack_68,&DAT_000e5214,0x14);
    FUN_00040e9c(auStack_68,&DAT_000e5214,0);
    FUN_000295ac(10,0x12,"md_rand.c",0x203);
    FUN_0004113e(auStack_68);
    if (local_28 == 0) {
      FUN_00020326(0x24,100,100,"md_rand.c",0x20a);
      FUN_00020d7e(1,"You need to read the OpenSSL FAQ, http://www.openssl.org/support/faq.html");
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}

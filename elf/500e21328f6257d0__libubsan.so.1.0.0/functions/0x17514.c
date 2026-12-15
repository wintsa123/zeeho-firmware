// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694、FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 PTR_s_load_of_00055344，根据条件分支处理。
// 名称：FUN_00017514
// 地址：0x17514
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00017514(int *param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_170;
  undefined4 local_16c;
  int local_168;
  int local_164;
  undefined4 local_14c;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  int local_114;
  int local_110;
  int iStack_10c;
  uint local_108;
  int local_104;
  undefined4 local_100;
  int local_fc;
  char *local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  uint local_d8;
  undefined4 local_d0;
  int local_c8;
  undefined4 local_c4;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar7 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  local_170 = param_1[1];
  iVar4 = 1;
  iVar6 = *param_1;
  iVar5 = 1 << (sbyte)param_1[4];
  if (param_2 != 0) {
    if ((iVar5 - 1U & param_2) == 0) {
      iVar4 = 4;
    }
    else {
      iVar4 = 3;
    }
  }
  if ((param_3 & 0xff) == 0) {
    if (iVar7 == -1) {
      return;
    }
    iVar2 = FUN_00015694(iVar4,param_4,iVar6);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = *param_1;
  }
  else {
    iVar2 = iVar6;
  }
  if (iVar2 == 0) {
    if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0x2b,"((CallerPC)) != (0)",0,0,0);
    }
    local_168 = FUN_00014afc(param_4 - 3U & 0xfffffffe);
    local_16c = 3;
    iVar6 = 0;
    iVar7 = 0;
    local_170 = 0;
    local_164 = local_168;
  }
  else {
    local_16c = 1;
    local_164 = 0;
  }
  FUN_000154b4(auStack_144,param_3,param_4,param_5,local_16c,iVar6,local_170,iVar7,local_14c,
               local_168,iVar4);
  local_114 = iVar6;
  iStack_10c = iVar7;
  local_fc = iVar4;
  local_70 = iVar4;
  if (iVar4 == 3) {
    local_118 = local_16c;
    local_e8 = (&PTR_s_load_of_00055344)[*(byte *)((int)param_1 + 0x11)];
    local_110 = local_170;
    local_104 = local_168;
    local_f8 = "%0 misaligned address %1 for type %3, which requires %2 byte alignment";
    local_100 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f0 = 0;
    local_c4 = 0;
    local_e0 = 5;
    local_d0 = 2;
    local_d8 = param_2;
    local_c8 = iVar5;
    FUN_00014b14(&local_118,param_1[3]);
    FUN_00014c98(&local_118);
  }
  else if (iVar4 == 4) {
    local_118 = local_16c;
    local_e8 = (&PTR_s_load_of_00055344)[*(byte *)((int)param_1 + 0x11)];
    local_110 = local_170;
    local_104 = local_168;
    local_f8 = "%0 address %1 with insufficient space for an object of type %2";
    local_100 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f0 = 0;
    local_70 = 2;
    local_e0 = 5;
    local_d8 = param_2;
    FUN_00014b14(&local_118,param_1[3]);
    FUN_00014c98(&local_118);
  }
  else {
    if (iVar4 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_handlers.cc"
                   ,0x58,"((0 && \"unexpected error type!\")) != (0)");
    }
    local_118 = local_16c;
    local_e8 = (&PTR_s_load_of_00055344)[*(byte *)((int)param_1 + 0x11)];
    local_110 = local_170;
    local_104 = local_168;
    local_f8 = "%0 null pointer of type %1";
    local_100 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f0 = 0;
    FUN_00014b14(&local_118,param_1[3]);
    FUN_00014c98(&local_118);
  }
  if (param_2 != 0) {
    local_f8 = "pointer points here";
    local_118 = 2;
    local_114 = 0;
    local_110 = 0;
    iStack_10c = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_100 = 1;
    local_108 = param_2;
    local_fc = iVar4;
    FUN_00014c98(&local_118);
  }
  FUN_000154f0(auStack_144);
  if (local_164 == 0) {
    return;
  }
  FUN_0002850c(local_164);
  return;
}

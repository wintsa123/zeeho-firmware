// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694、FUN_000154b4，使用字符串 "%0 integer overflow: %1 %2 %3 cannot be repre…"，并访问全局量 LAB_00016aa8，根据条件分支处理。
// 名称：FUN_00016a38
// 地址：0x16a38
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016a38(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *pcStack_f8;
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
  undefined4 local_4;

  uVar5 = param_6 & 0xff;
  piVar4 = param_1 + 2;
  do {
    ExclusiveAccess(piVar4);
    iVar7 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = -1;
  DataMemoryBarrier(0x1b);
  uVar9 = *param_1;
  uVar3 = param_1[1];
  local_4 = param_4;
  if ((*(short *)param_1[3] == 0) && ((int)((uint)(ushort)((short *)param_1[3])[1] << 0x1f) < 0)) {
    if (uVar5 != 0) {
      uVar8 = 5;
      goto LAB_00016aa8;
    }
    uVar5 = 1;
    uVar8 = 5;
LAB_00016a88:
    if (iVar7 == -1) {
      return;
    }
    iVar2 = FUN_00015694(uVar8,param_7,uVar9);
    if (iVar2 != 0) {
      return;
    }
    if (uVar5 != 0) goto LAB_00016aa8;
  }
  else {
    uVar8 = 6;
    if (uVar5 == 0) goto LAB_00016a88;
  }
  uVar5 = 0;
  if (DAT_00057d00._1_1_ != '\0') {
    return;
  }
LAB_00016aa8:
  local_118 = 1;
  local_114 = uVar9;
  local_110 = uVar3;
  local_10c = iVar7;
  FUN_000154b4(auStack_144,param_6,param_7,param_8,1,uVar9,uVar3,iVar7,local_108,uStack_104,uVar8);
  local_118 = 1;
  pcStack_f8 = "%0 integer overflow: %1 %2 %3 cannot be represented in type %4";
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
  if (uVar5 == 0) {
    local_e8 = "unsigned";
  }
  else {
    local_e8 = "signed";
  }
  local_f0 = 0;
  local_70 = 1;
  local_114 = uVar9;
  local_110 = uVar3;
  local_10c = iVar7;
  local_fc = uVar8;
  iVar7 = FUN_00014b5c(&local_118);
  iVar2 = *(int *)(iVar7 + 0xa8);
  if (iVar2 == 8) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)");
  }
  iVar6 = iVar2 * 0x10 + 0x28;
  *(int *)(iVar7 + 0xa8) = iVar2 + 1;
  *(undefined4 *)(iVar7 + iVar6) = 0;
  *(undefined4 *)(iVar7 + iVar6 + 8) = param_3;
  uVar3 = FUN_00014b5c(iVar7,&local_4);
  FUN_00014b14(uVar3,param_1[3]);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}

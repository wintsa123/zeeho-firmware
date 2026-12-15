// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、size、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000f027c
// 地址：0xf027c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f027c(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 *local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;

  uVar7 = *(uint *)(param_1 + 0xc);
  if (5000 < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x2f1,"((leaks_.size() <= kMaxLeaksConsidered)) != (0)",5000,0,0);
  }
  if (uVar7 == 0) {
    iVar4 = 0;
    iVar5 = 0;
  }
  else {
    iVar4 = 0;
    iVar6 = *(int *)(param_1 + 4);
    iVar5 = 0;
    uVar2 = 1;
    iVar3 = 0;
    while( true ) {
      if (*(char *)(iVar6 + 0x11) == '\0') {
        iVar5 = iVar5 + *(int *)(iVar6 + 8);
        iVar4 = iVar4 + *(int *)(iVar6 + 4);
      }
      if (uVar7 <= uVar2) break;
      bVar8 = 0xfffffffe < uVar2;
      iVar6 = iVar6 + 0x14;
      if (iVar3 == 0 && uVar7 == uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",iVar3,uVar7,0,uVar7,0);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + (uint)bVar8;
    }
  }
  local_24 = 0;
  local_20 = 0;
  local_28 = (undefined1 *)0x0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000f03de:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar7 = DAT_00187970 + 0x3ff & -DAT_00187970;
  puVar1 = (undefined1 *)FUN_000e538c(uVar7,"InternalMmapVector");
  FUN_000e29fc(puVar1,local_28,local_20);
  FUN_000e5414(local_28,local_24);
  local_28 = puVar1;
  local_24 = uVar7;
  if (local_20 < 0x400) {
    if (uVar7 < 0x400) {
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000f03de;
      uVar7 = DAT_00187970 + 0x3ff & -DAT_00187970;
      puVar1 = (undefined1 *)FUN_000e538c(uVar7,"InternalMmapVector");
      FUN_000e29fc(puVar1,local_28,local_20);
      FUN_000e5414(local_28,local_24);
      local_28 = puVar1;
      local_24 = uVar7;
    }
    FUN_000e2a6c(local_28 + local_20,0,0x400 - local_20);
  }
  local_20 = 0x400;
  local_1c = 0;
  *local_28 = 0;
  FUN_000e6f30(&local_28,"%zu byte(s) leaked in %zu allocation(s).",iVar5,iVar4);
  FUN_000de624(local_28,0);
  FUN_000e5414(local_28,local_24);
  return;
}

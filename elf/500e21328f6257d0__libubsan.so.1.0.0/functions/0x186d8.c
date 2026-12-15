// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_000186d8
// 地址：0x186d8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

UndefinedBehaviorReport *
FUN_000186d8(UndefinedBehaviorReport *param_1,undefined4 param_2,undefined4 param_3,
            undefined4 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = param_4[3];
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar4 = iVar1 + 1;
  *(undefined4 *)param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  if (uVar4 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))",&__DT_PLTGOT,0,0);
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_000187fa:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar5 = (DAT_000c0a70 - 1) + uVar4 & -DAT_000c0a70;
  puVar2 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector",0);
  FUN_0001f840(puVar2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
  FUN_00022258(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  uVar3 = *(uint *)(param_1 + 0x10);
  *(undefined1 **)(param_1 + 8) = puVar2;
  *(uint *)(param_1 + 0xc) = uVar5;
  if (uVar3 < uVar4) {
    if (uVar5 < uVar4) {
      if (uVar4 < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar3,0,uVar4,0);
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000187fa;
      uVar5 = (DAT_000c0a70 - 1) + uVar4 & -DAT_000c0a70;
      puVar2 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector");
      FUN_0001f840(puVar2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
      FUN_00022258(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      uVar3 = *(uint *)(param_1 + 0x10);
      *(undefined1 **)(param_1 + 8) = puVar2;
      *(uint *)(param_1 + 0xc) = uVar5;
    }
    FUN_0001f8b0(puVar2 + uVar3,0,uVar4 - uVar3);
    puVar2 = *(undefined1 **)(param_1 + 8);
    *(uint *)(param_1 + 0x10) = uVar4;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar4;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *puVar2 = 0;
  __ubsan::RegisterUndefinedBehaviorReport(param_1);
  FUN_00023d74(param_1 + 8,"%s",*param_4);
  __ubsan_on_report();
  return param_1;
}

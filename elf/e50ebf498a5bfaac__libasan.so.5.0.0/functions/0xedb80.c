// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e39e4、FUN_000e6f10、limit、FUN_000ed68c、FUN_000ed6e4，使用字符串 "%s: Thread limit (%u threads) exceeded. Dying…"，并访问全局量 DAT_0012f958，根据条件分支处理。
// 名称：FUN_000edb80
// 地址：0xedb80
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000edb80(undefined4 *param_1,int param_2,undefined1 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;

  puVar7 = param_1 + 4;
  FUN_000e39e4(puVar7);
  if (param_1[0x1b] == 0) {
    uVar6 = param_1[0x10];
    if ((uint)param_1[1] <= uVar6) {
      FUN_000e6f10("%s: Thread limit (%u threads) exceeded. Dying.\n",DAT_0012f958);
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    param_1[0x10] = uVar6 + 1;
    piVar1 = (int *)(*(code *)*param_1)(uVar6);
    iVar3 = param_1[0x17];
    *(int **)(iVar3 + uVar6 * 4) = piVar1;
    if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                   ,0x9c,"((tctx)) != ((0))",iVar3,0,0);
    }
  }
  else {
    piVar1 = (int *)param_1[0x1c];
    iVar3 = piVar1[0x1c];
    param_1[0x1c] = iVar3;
    if (iVar3 == 0) {
      param_1[0x1d] = 0;
    }
    uVar6 = piVar1[1];
    param_1[0x1b] = param_1[0x1b] + -1;
  }
  if (uVar6 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x9d,"((tid)) != ((kUnknownTid))",0,0xffffffff,0,0xffffffff,0);
  }
  if ((uint)param_1[1] <= uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x9e,"((tid)) < ((max_threads_))",0,uVar6,0,param_1[1],0);
  }
  iVar3 = piVar1[0x19];
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x9f,"((tctx->status)) == ((ThreadStatusInvalid))",iVar3,iVar3,0,0);
  }
  uVar4 = param_1[0x14] + 1;
  param_1[0x14] = uVar4;
  if ((uint)param_1[0x15] < uVar4) {
    uVar2 = param_1[0x15] + 1;
    param_1[0x15] = uVar2;
    if (uVar4 != uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                   ,0xa3,"((alive_threads_)) == ((max_alive_threads_))",0,uVar4,0,uVar2,0);
    }
  }
  uVar4 = param_1[0x12];
  iVar5 = param_1[0x13];
  iVar3 = piVar1[1];
  param_1[0x12] = uVar4 + 1;
  param_1[0x13] = iVar5 + (uint)(0xfffffffe < uVar4);
  piVar1[2] = uVar4;
  piVar1[3] = iVar5;
  piVar1[8] = param_2;
  *(undefined1 *)(piVar1 + 0x1a) = param_3;
  piVar1[0x19] = 1;
  if (iVar3 != 0) {
    piVar1[0x1b] = param_4;
  }
  if (*(code **)(*piVar1 + 0x10) == (code *)&LAB_000ee370_1) {
    FUN_000e3a54(puVar7);
    return uVar6;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,param_5);
  FUN_000e3a54(puVar7);
  return uVar6;
}

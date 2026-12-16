// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000ed6e4、software_interrupt，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000e3a54
// 地址：0xe3a54
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e3a54(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0x2ab,"((v)) != ((MtxUnlocked))",0,0,0);
  }
  if (iVar2 == 2) {
    software_interrupt(0);
  }
  return;
}

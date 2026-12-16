// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002049c、FUN_00020448、FUN_00023d54、zx、FUN_0002a528，使用字符串 "ERROR: %s failed to deallocate 0x%zx (%zd) by…"，并访问全局量 DAT_00055380，根据条件分支处理。
// 名称：FUN_00022258
// 地址：0x22258
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00022258(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  uVar2 = FUN_0002049c();
  iVar3 = FUN_00020448(uVar2,0);
  if (iVar3 != 0) {
    FUN_00023d54("ERROR: %s failed to deallocate 0x%zx (%zd) bytes at address %p\n",DAT_00055380,
                 param_2,param_2,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
                 ,0x3c,"((\"unable to unmap\" && 0)) != (0)");
  }
  if (DAT_000c2b04 == 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0xc0a44);
    bVar1 = (bool)hasExclusiveAccess(0xc0a44);
  } while (!bVar1);
  DAT_000c0a44 = DAT_000c0a44 - param_2;
  DataMemoryBarrier(0x1b);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e4728、FUN_000e2a6c、FUN_000e4cdc、VectorShiftRight、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001899f5，根据条件分支处理。
// 名称：FUN_000e5d0c
// 地址：0xe5d0c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e5d0c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_a4 [33];
  undefined4 local_20;

  iVar1 = FUN_000e4728();
  if (iVar1 != 0) {
    FUN_000e2a6c(local_a4,0,0x8c);
    local_20 = 0x40000004;
    if (DAT_001899f5 != '\0') {
      local_20 = 0x48000004;
    }
    local_a4[0] = param_2;
    iVar1 = FUN_000e4cdc(param_1,local_a4,0);
    VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0xd2,"((0)) == ((internal_sigaction(signum, &sigact, nullptr)))");
    }
    if (DAT_00189984 != 0) {
      FUN_000e6f10("Installed the sigaction for signal %d\n",param_1);
      return;
    }
  }
  return;
}

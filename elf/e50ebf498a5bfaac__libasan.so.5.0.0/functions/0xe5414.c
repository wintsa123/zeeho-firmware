// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3658、FUN_000e3604、FUN_000e6f10、zx、FUN_000ed6e4，使用字符串 "ERROR: %s failed to deallocate 0x%zx (%zd) by…"，并访问全局量 DAT_0012f958，根据条件分支处理。
// 名称：FUN_000e5414
// 地址：0xe5414
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e5414(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  uVar1 = FUN_000e3658();
  iVar2 = FUN_000e3604(uVar1,0);
  if (iVar2 != 0) {
    FUN_000e6f10("ERROR: %s failed to deallocate 0x%zx (%zd) bytes at address %p\n",DAT_0012f958,
                 param_2,param_2,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
                 ,0x3c,"((\"unable to unmap\" && 0)) != (0)");
  }
  FUN_000de3ec(param_2);
  return;
}

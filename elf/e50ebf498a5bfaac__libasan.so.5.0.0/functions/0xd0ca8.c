// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000e44b8、FUN_000e64a0、FUN_000ed6e4、FUN_000d0c10、FUN_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9fc，根据条件分支处理。
// 名称：FUN_000d0ca8
// 地址：0xd0ca8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000d0ca8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar1 = thunk_FUN_000e44b8();
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar4 = uVar1 * 8;
    uVar3 = -uVar1 & (DAT_0015e9fc >> 3) + 0x1fffffff + uVar1;
    iVar5 = uVar1 * 9 + uVar3;
    iVar2 = FUN_000e64a0(iVar5);
    if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_linux.cc"
                   ,0x7f,"((map_start)) != ((~(uptr)0))");
    }
    if ((uVar4 - 1 & uVar4) == 0) {
      uVar4 = (uVar1 - 1) + uVar4 + iVar2 & uVar1 * -8;
      FUN_000d0c10(iVar2,uVar4 - uVar1);
      FUN_000d0c10(uVar3 + uVar4,iVar2 + iVar5);
      return uVar4;
    }
  }
  FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}

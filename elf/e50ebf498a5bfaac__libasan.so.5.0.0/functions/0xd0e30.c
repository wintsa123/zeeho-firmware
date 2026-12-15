// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015cd40，根据条件分支处理。
// 名称：FUN_000d0e30
// 地址：0xd0e30
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined * FUN_000d0e30(int param_1)

{
  int iVar1;

  iVar1 = DAT_0015cd40;
  DAT_0015cd44 = param_1 + 3U >> 2;
  DAT_0015cd40 = DAT_0015cd44 + DAT_0015cd40;
  if (0x3ff < DAT_0015cd40) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_malloc_linux.cc"
                 ,0x2e,"((allocated_for_dlsym)) < ((kDlsymAllocPoolSize))",0,DAT_0015cd40,0,0x400,0)
    ;
  }
  return &DAT_0015cd84 + iVar1 * 4;
}

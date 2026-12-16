// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、pthread_setspecific，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015dd88，根据条件分支处理。
// 名称：FUN_000d61b8
// 地址：0xd61b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d61b8(void *param_1)

{
  if (DAT_0015dd88 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_posix.cc"
                 ,0x37,"((tsd_key_inited)) != (0)",&DAT_0015dd88,0,0);
  }
  pthread_setspecific(DAT_0015dd8c,param_1);
  return;
}

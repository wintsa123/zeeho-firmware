// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、IsAligned、software_interrupt，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理。
// 名称：FUN_000e361c
// 地址：0xe361c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e361c(void)

{
  undefined4 in_r3;
  uint in_stack_00000004;

  if ((in_stack_00000004 & 0xfff) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0xb4,"((IsAligned(offset, 4096))) != (0)",in_r3,0,0);
  }
  software_interrupt(0);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc3e8、FUN_000e2a6c、FUN_000e44b8、FUN_000ed6e4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00132240，根据条件分支处理。
// 名称：FUN_0002f384
// 地址：0x2f384
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002f384(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;

  FUN_000dc3e8((char)param_1[3] != '\0');
  FUN_000e2a6c(&DAT_00132240,0,0x1000);
  FUN_000e2a6c(&DAT_00133240,0,0xd80);
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  uVar1 = *(ushort *)(param_1 + 2);
  DAT_00133fc0 = DAT_00187970;
  DAT_00133fc4 = &DAT_00133fc8;
  DAT_001540e4 = &DAT_001540e4;
  DAT_001540e8 = &DAT_001540e4;
  if (uVar1 < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x105,"((options.min_redzone)) >= ((16))",&DAT_00132240,uVar1,0,0x10,0);
  }
  uVar2 = *(ushort *)((int)param_1 + 10);
  if (uVar2 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x106,"((options.max_redzone)) >= ((options.min_redzone))",&DAT_00132240,uVar2,0,
                 uVar1,0);
  }
  if (0x800 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x107,"((options.max_redzone)) <= ((2048))",&DAT_00132240,uVar2,0,0x800,0);
  }
  if ((uVar1 - 1 & uVar1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x108,"((IsPowerOfTwo(options.min_redzone))) != (0)",&DAT_00132240,0,0);
  }
  if ((uVar2 - 1 & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x109,"((IsPowerOfTwo(options.max_redzone))) != (0)",&DAT_00132240,0,0);
  }
  uVar3 = *param_1 << 0x14;
  if (param_1[1] * 0x400 == 0 && uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_quarantine.h"
                 ,0x56,"(((size == 0 && cache_size == 0) || cache_size != 0)) != (0)",&DAT_00132240,
                 0,0);
  }
  DAT_00154140 = uVar3;
  DAT_00154144 = ((uint)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0xfffffff8) + uVar3 / 10;
  DAT_00154148 = param_1[1] * 0x400;
  DAT_0015418c = 0;
  DAT_0015418d = 0;
  DataMemoryBarrier(0x1b);
  DAT_0015ae0a = *(undefined1 *)((int)param_1 + 0xd);
  DataMemoryBarrier(0x1b);
  DAT_0015ae06 = (short)param_1[2];
  DataMemoryBarrier(0x1b);
  DAT_0015ae08 = *(undefined2 *)((int)param_1 + 10);
  return;
}

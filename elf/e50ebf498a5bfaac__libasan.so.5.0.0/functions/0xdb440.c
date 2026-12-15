// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000db078、FUN_000da9e0、FUN_000ee244、DataMemoryBarrier、FUN_000e5f44，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001899f5，根据条件分支处理。
// 名称：FUN_000db440
// 地址：0xdb440
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000db440(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  FUN_000db078(param_1,0);
  uVar1 = FUN_000da9e0();
  FUN_000ee244(uVar1,*(undefined4 *)(*param_1 + 4),param_3,param_4,0,0);
  if (param_5 != (undefined4 *)0x0) {
    DataMemoryBarrier(0x1b);
    *param_5 = 1;
  }
  if (DAT_001899f5 == '\0') {
    UNRECOVERED_JUMPTABLE = (code *)param_1[1];
  }
  else {
    FUN_000e5f44();
    UNRECOVERED_JUMPTABLE = (code *)param_1[1];
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000db496. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1[2]);
    return uVar1;
  }
  if (*(int *)(*param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                 ,0x100,"((tid())) == ((0))",0,*(int *)(*param_1 + 4),0,0);
  }
  return 0;
}

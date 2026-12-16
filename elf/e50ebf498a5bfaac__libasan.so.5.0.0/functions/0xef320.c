// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 VectorShiftRight、FUN_000ed6e4、FUN_000eaca4、FUN_000eb090、__lsan_default_suppressions，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0058a040，根据条件分支处理。
// 名称：FUN_000ef320
// 地址：0xef320
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef320(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  if (DAT_0058a040 != (undefined *)0x0) {
    uVar3 = VectorShiftRight(CONCAT44(DAT_0058a040,DAT_0058a040),0x20);
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x55,"((nullptr)) == ((suppression_ctx))",DAT_0058a040,0,uVar3);
  }
  FUN_000eaca4(&DAT_0058a080,&DAT_001321e0,1);
  DAT_0058a040 = &DAT_0058a080;
  FUN_000eb090(&DAT_0058a080,DAT_0058a05c);
  puVar1 = DAT_0058a040;
  uVar2 = __lsan_default_suppressions();
  FUN_000ead60(puVar1,uVar2);
  FUN_000ead60(DAT_0058a040,"leak:*pthread_exit*\nleak:*tls_get_addr*\n");
  return;
}

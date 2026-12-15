// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018690、FUN_00029ba4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_004c3104，根据条件分支处理。
// 名称：FUN_00028e48
// 地址：0x28e48
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00028e48(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_004c3104;
  do {
    ExclusiveAccess(&DAT_004c3104);
    bVar1 = (bool)hasExclusiveAccess(&DAT_004c3104);
  } while (!bVar1);
  DAT_004c3104 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690(&DAT_004c3104);
  }
  if ((DAT_004c3108 == 0) && (DAT_004c3108 = FUN_00029ba4(), DAT_004c3108 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                 ,0x17,"((symbolizer_)) != (0)");
  }
  DataMemoryBarrier(0x1b);
  DAT_004c3104 = 0;
  return;
}

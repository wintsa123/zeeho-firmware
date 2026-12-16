// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sched_getaffinity、VectorShiftRight、FUN_0002a528、__sched_cpucount，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理。
// 名称：FUN_000220e0
// 地址：0x220e0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000220e0(void)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined8 uVar2;
  cpu_set_t cStack_88;

  iVar1 = sched_getaffinity(0,0x80,&cStack_88);
  if (iVar1 != 0) {
    uVar2 = VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                 ,699,"((sched_getaffinity(0, sizeof(cpu_set_t), &CPUs))) == ((0))",extraout_r3,
                 uVar2,0);
  }
  __sched_cpucount(0x80,&cStack_88);
  return;
}

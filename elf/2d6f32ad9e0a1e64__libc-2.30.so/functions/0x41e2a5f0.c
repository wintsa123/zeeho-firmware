// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e2ab74、__assert_fail、alarm、sigaction、FUN_41e02a7c，使用字符串 "file_fd >= 0"，并访问全局量 DAT_41e620c8，根据条件分支处理。
// 名称：FUN_41e2a5f0
// 地址：0x41e2a5f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e2a5f0(void *param_1,undefined4 *param_2)

{
  int iVar1;
  uint __seconds;
  int *piVar2;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  _union_1051 local_138;
  int aiStack_134 [31];
  int local_b8 [3];
  sigaction sStack_ac;

  iVar1 = FUN_41e2ab74();
  if (iVar1 == 0) {
    *param_2 = 0;
    return 0xffffffff;
  }
  DAT_41e620c8 = &DAT_41e611c4;
  if (DAT_41e6181c < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file_fd >= 0","../login/utmp_file.c",0xaf,"getutent_r_file");
  }
  if (DAT_41e642d0._4_4_ != -1 || (uint)DAT_41e642d0 != -1) {
    __seconds = alarm(0);
    piVar2 = local_b8 + 1;
    local_138.sa_handler = (__sighandler_t)&DAT_41e2aa39;
    do {
      piVar2 = piVar2 + -1;
      *piVar2 = 0;
    } while (piVar2 != aiStack_134);
    local_b8[1] = 0;
    sigaction(0xe,(sigaction *)&local_138,&sStack_ac);
    alarm(10);
    local_148 = 0;
    local_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    iVar1 = FUN_41e02a7c(DAT_41e6181c,7,&local_148);
    if (iVar1 < 0) {
      alarm(0);
      sigaction(0xe,&sStack_ac,(sigaction *)0x0);
      if (__seconds != 0) {
        alarm(__seconds);
      }
    }
    else {
      iVar1 = __read_nocancel(DAT_41e6181c,&DAT_41e642d8,0x180);
      local_148 = CONCAT22(local_148._2_2_,2);
      FUN_41e02a7c(DAT_41e6181c,7,&local_148);
      alarm(0);
      sigaction(0xe,&sStack_ac,(sigaction *)0x0);
      if (__seconds != 0) {
        alarm(__seconds);
      }
      if (iVar1 == 0x180) {
        DAT_41e642d0 = CONCAT44(DAT_41e642d0._4_4_ + (uint)(0xfffffe7f < (uint)DAT_41e642d0),
                                (uint)DAT_41e642d0 + 0x180);
        memcpy(param_1,&DAT_41e642d8,0x180);
        *param_2 = param_1;
        return 0;
      }
      if (iVar1 != 0) {
        DAT_41e642d0 = 0xff;
      }
    }
  }
  *param_2 = 0;
  return 0xffffffff;
}

// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e2ab74、__assert_fail、FUN_41e2b024、memcpy，使用字符串 "file_fd >= 0"，并访问全局量 DAT_41e620c8，根据条件分支处理。
// 名称：FUN_41e2a62c
// 地址：0x41e2a62c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e2a62c(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;

  local_1c = param_3;
  iVar1 = FUN_41e2ab74();
  if (iVar1 == 0) {
    *param_3 = 0;
    return 0xffffffff;
  }
  DAT_41e620c8 = &DAT_41e611c4;
  local_1c = (undefined4 *)0x41e2b189;
  if (DAT_41e6181c < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file_fd >= 0","../login/utmp_file.c",0x11e,"getutid_r_file");
  }
  if (DAT_41e642d0._4_4_ != -1 || (int)DAT_41e642d0 != -1) {
    local_1c = (undefined4 *)0xe2b189;
    iVar1 = FUN_41e2b024(param_1,&DAT_41e642d8,(int)&local_1c + 3);
    if (-1 < iVar1) {
      memcpy(param_2,&DAT_41e642d8,0x180);
      *param_3 = param_2;
      return 0;
    }
  }
  *param_3 = 0;
  return 0xffffffff;
}

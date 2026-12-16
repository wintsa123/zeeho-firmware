// 功能：内部函数：中止执行流程或报告断言失败；调用 fflush、fputs、vfprintf、isatty、vsyslog，使用字符串 "BUG:"，根据条件分支处理。
// 名称：FUN_00012684
// 地址：0x12684
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00012684(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  fflush(stdout);
  fputs("BUG: ",stderr);
  vfprintf(stderr,param_1,&uStack_c);
  fputs(".\n",stderr);
  iVar1 = isatty(2);
  if (iVar1 == 0) {
    vsyslog(2,param_1,&uStack_c);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

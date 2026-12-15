// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socketpair、FUN_000145a4、fcntl、FUN_00014898、FUN_000149dc，使用字符串 "fdevent_subproc_setup"，并访问全局量 DAT_000e2294，根据条件分支处理。
// 名称：FUN_00014b74
// 地址：0x14b74
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00014b74(void)

{
  int iVar1;
  int local_10;
  int local_c;

  iVar1 = socketpair(1,1,0,&local_10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000145a4("fdevent_subproc_setup","cannot create shell-exit socket-pair\n");
  }
  fcntl(local_10,2,1);
  fcntl(local_c,2,1);
  DAT_000e2294 = local_10;
  iVar1 = FUN_00014898(local_c,&LAB_00014a9c_1,0);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000145a4("fdevent_subproc_setup","cannot create fdevent for shell-exit handler\n");
  }
  FUN_000149dc(iVar1,*(byte *)(iVar1 + 0x10) | 1);
  return;
}

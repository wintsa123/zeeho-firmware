// 功能：实现 mnt_table_write_file：设置、写入或发送数据；调用 mnt_table_get_intro_comment、fputs、mnt_reset_iter、mnt_table_next_fs、FUN_00022be4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_write_file
// 地址：0x238e8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_write_file(int param_1,FILE *param_2)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  int *piVar3;
  __pid_t param2;
  char *pcVar4;
  undefined4 local_30;
  undefined1 auStack_2c [16];

  if ((*(int *)(param_1 + 0xc) != 0) && (iVar1 = mnt_table_get_intro_comment(), iVar1 != 0)) {
    pcVar4 = (char *)mnt_table_get_intro_comment(param_1);
    fputs(pcVar4,param_2);
  }
  mnt_reset_iter(auStack_2c,0);
  while (iVar1 = mnt_table_next_fs(param_1,auStack_2c,&local_30), iVar1 == 0) {
    iVar1 = FUN_00022be4(param_2,local_30);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (iVar1 = mnt_table_get_trailing_comment(param_1), iVar1 != 0)) {
    pcVar4 = (char *)mnt_table_get_trailing_comment(param_1);
    fputs(pcVar4,param_2);
  }
  iVar2 = fflush(param_2);
  iVar1 = 0;
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar1 = -*piVar3;
  }
  param0 = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_00022b50(param_1,"write file done [rc=%d]",iVar1);
    return iVar1;
  }
  return iVar1;
}

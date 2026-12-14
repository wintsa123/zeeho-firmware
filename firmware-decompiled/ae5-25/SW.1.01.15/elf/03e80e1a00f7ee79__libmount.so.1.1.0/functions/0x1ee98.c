// 功能：实现 mnt_table_find_pair：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0001d888、mnt_reset_iter、mnt_table_next_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_0001eefe，根据条件分支处理。
// 名称：mnt_table_find_pair
// 地址：0x1ee98
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_find_pair(int param_1,char *param_2,char *param_3,uint param_4)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 local_30;
  undefined1 auStack_2c [16];

  param0 = stderr;
  local_30 = 0;
  if ((((param_3 == (char *)0x0 || param_1 == 0) || (param_2 == (char *)0x0 || *param_3 == '\0')) ||
      (*param_2 == '\0')) || (1 < param_4)) {
LAB_0001eefe:
    local_30 = 0;
  }
  else {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup SOURCE: %s TARGET: %s",param_2,param_3);
    }
    mnt_reset_iter(auStack_2c,param_4);
    do {
      iVar1 = mnt_table_next_fs(param_1,auStack_2c,&local_30);
      if (iVar1 != 0) goto LAB_0001eefe;
      iVar1 = mnt_fs_match_target(local_30,param_3,*(undefined4 *)(param_1 + 0x18));
    } while ((iVar1 == 0) ||
            (iVar1 = mnt_fs_match_source(local_30,param_2,*(undefined4 *)(param_1 + 0x18)),
            iVar1 == 0));
  }
  return local_30;
}

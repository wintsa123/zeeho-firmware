// 功能：实现 mnt_table_find_target_with_option：查询、读取或获取所需数据；调用 strlen、getpid、fprintf、FUN_0001d888、mnt_reset_iter，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_0001ed4c，根据条件分支处理。
// 名称：mnt_table_find_target_with_option
// 地址：0x1ecc0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
mnt_table_find_target_with_option
          (int param_1,char *param_2,char *param_3,char *param_4,uint param_5)

{
  FILE *param0;
  size_t __n;
  int iVar1;
  __pid_t param2;
  undefined4 local_40;
  char *local_3c;
  size_t local_38;
  undefined1 auStack_34 [16];

  local_40 = 0;
  local_3c = (char *)0x0;
  local_38 = 0;
  __n = 0;
  if (param_4 != (char *)0x0) {
    __n = strlen(param_4);
  }
  param0 = stderr;
  if ((((param_2 == (char *)0x0 || param_1 == 0) || (param_3 == (char *)0x0 || *param_2 == '\0')) ||
      (param_4 == (char *)0x0 || *param_3 == '\0')) || (1 < param_5)) {
LAB_0001ed4c:
    local_40 = 0;
  }
  else {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup TARGET: \'%s\' with OPTION %s %s",param_2,param_3,param_4);
    }
    mnt_reset_iter(auStack_34,param_5);
    do {
      iVar1 = mnt_table_next_fs(param_1,auStack_34,&local_40);
      if (iVar1 != 0) goto LAB_0001ed4c;
      iVar1 = mnt_fs_streq_target(local_40,param_2);
    } while (((iVar1 == 0) ||
             (iVar1 = mnt_fs_get_option(local_40,param_3,&local_3c,&local_38), iVar1 != 0)) ||
            ((local_38 != __n || (iVar1 = strncmp(local_3c,param_4,__n), iVar1 != 0))));
  }
  return local_40;
}

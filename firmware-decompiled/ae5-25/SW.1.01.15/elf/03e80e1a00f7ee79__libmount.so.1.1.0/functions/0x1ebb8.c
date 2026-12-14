// 功能：实现 mnt_table_find_tag：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0001d888、mnt_reset_iter、mnt_table_next_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_find_tag
// 地址：0x1ebb8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_find_tag(int param_1,char *param_2,char *param_3,uint param_4)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  char *__s1;
  int local_38;
  undefined1 auStack_34 [16];

  param0 = stderr;
  local_38 = 0;
  if (((param_2 != (char *)0x0 && param_1 != 0) && (param_3 != (char *)0x0 && *param_2 != '\0')) &&
     (param_4 < 2)) {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup by TAG: %s %s",param_2,param_3);
    }
    mnt_reset_iter(auStack_34,param_4);
    while (iVar1 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar1 == 0) {
      while (((iVar1 = local_38, *(char **)(local_38 + 0x28) != (char *)0x0 &&
              (__s1 = *(char **)(local_38 + 0x2c), __s1 != (char *)0x0)) &&
             (iVar2 = strcmp(*(char **)(local_38 + 0x28),param_2), iVar2 == 0))) {
        iVar2 = strcmp(__s1,param_3);
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar1 = mnt_table_next_fs(param_1,auStack_34,&local_38);
        if (iVar1 != 0) goto LAB_0001ec46;
      }
    }
LAB_0001ec46:
    if ((*(int *)(param_1 + 0x18) != 0) && (iVar1 = mnt_resolve_tag(param_2,param_3), iVar1 != 0)) {
      iVar1 = mnt_table_find_srcpath(param_1,iVar1,param_4);
      return iVar1;
    }
  }
  return 0;
}

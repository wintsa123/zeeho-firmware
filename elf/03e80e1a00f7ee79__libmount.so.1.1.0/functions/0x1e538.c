// 功能：实现 mnt_table_find_target：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0001d888、mnt_reset_iter、mnt_table_next_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_find_target
// 地址：0x1e538
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_find_target(int param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  int iVar2;
  void *__ptr;
  char *__s1;
  __pid_t _Var3;
  char *pcVar4;
  int local_38;
  undefined1 auStack_34 [16];

  pFVar1 = stderr;
  local_38 = 0;
  if (((param_2 != (char *)0x0 && param_1 != 0) && (*param_2 != '\0')) && (param_3 < 2)) {
    if (DAT_00058808 << 0x1a < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","TAB");
      FUN_0001d888(param_1,"lookup TARGET: \'%s\'",param_2);
    }
    mnt_reset_iter(auStack_34,param_3);
    while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar2 == 0) {
      iVar2 = mnt_fs_streq_target(local_38,param_2);
      if (iVar2 != 0) {
        return local_38;
      }
    }
    if ((*param_2 != '/') &&
       (__ptr = (void *)FUN_000325c4(param_2), pFVar1 = stderr, __ptr != (void *)0x0)) {
      if (DAT_00058808 << 0x1a < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","TAB");
        FUN_0001d888(param_1,"lookup absolute TARGET: \'%s\'",__ptr);
      }
      mnt_reset_iter(auStack_34,param_3);
      while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar2 == 0) {
        iVar2 = mnt_fs_streq_target(local_38,__ptr);
        if (iVar2 != 0) {
          free(__ptr);
          return local_38;
        }
      }
      free(__ptr);
    }
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (__s1 = (char *)mnt_resolve_path(param_2), pFVar1 = stderr, __s1 != (char *)0x0)) {
      if (DAT_00058808 << 0x1a < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","TAB");
        FUN_0001d888(param_1,"lookup canonical TARGET: \'%s\'",__s1);
      }
      mnt_reset_iter(auStack_34,param_3);
      while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar2 == 0) {
        iVar2 = mnt_fs_streq_target(local_38,__s1);
        if (iVar2 != 0) {
          return local_38;
        }
      }
      mnt_reset_iter(auStack_34,param_3);
      while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar2 == 0) {
        if (((((*(int *)(local_38 + 0x34) != 0) && (iVar2 = mnt_fs_is_swaparea(), iVar2 == 0)) &&
             (iVar2 = mnt_fs_is_kernel(local_38), iVar2 == 0)) &&
            ((pcVar4 = *(char **)(local_38 + 0x34), *pcVar4 != '/' || (pcVar4[1] != '\0')))) &&
           ((pcVar4 = (char *)mnt_resolve_target(pcVar4,*(undefined4 *)(param_1 + 0x18)),
            pcVar4 != (char *)0x0 && (iVar2 = strcmp(__s1,pcVar4), iVar2 == 0)))) {
          return local_38;
        }
      }
    }
  }
  return 0;
}

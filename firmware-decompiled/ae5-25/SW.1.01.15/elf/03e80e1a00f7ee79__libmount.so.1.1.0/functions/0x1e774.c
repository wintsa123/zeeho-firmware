// 功能：实现 mnt_table_find_mountpoint：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0001d888、FUN_000249a0、strdup，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_find_mountpoint
// 地址：0x1e774
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_find_mountpoint(int param_1,char *param_2,uint param_3)

{
  FILE *param0;
  int iVar1;
  char *__ptr;
  __pid_t param2;
  undefined1 auStack_80 [104];

  param0 = stderr;
  if (((param_2 != (char *)0x0 && param_1 != 0) && (*param_2 != '\0')) && (param_3 < 2)) {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup MOUNTPOINT: \'%s\'",param_2);
      iVar1 = FUN_000249a0(param_2,auStack_80);
    }
    else {
      iVar1 = FUN_000249a0(param_2,auStack_80);
    }
    if ((iVar1 == 0) && (__ptr = strdup(param_2), __ptr != (char *)0x0)) {
      do {
        iVar1 = mnt_table_find_target(param_1,__ptr,param_3);
        if (iVar1 != 0) {
          free(__ptr);
          return iVar1;
        }
        iVar1 = FUN_00033134();
      } while ((iVar1 != 0) && (__ptr[1] != '\0'));
      free(__ptr);
      iVar1 = mnt_table_find_target(param_1,&DAT_00046088,param_3);
      return iVar1;
    }
  }
  return 0;
}

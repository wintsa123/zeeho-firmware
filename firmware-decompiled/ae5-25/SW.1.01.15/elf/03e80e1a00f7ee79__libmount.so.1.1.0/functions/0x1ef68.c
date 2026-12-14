// 功能：实现 mnt_table_find_devno：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0001d888、mnt_reset_iter、mnt_table_next_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_find_devno
// 地址：0x1ef68
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
mnt_table_find_devno
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  longlong lVar2;
  undefined4 local_30;
  undefined1 auStack_2c [16];

  param0 = stderr;
  local_30 = 0;
  if ((param_1 != 0) && (param_5 < 2)) {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup DEVNO: %d",param_3);
    }
    mnt_reset_iter(auStack_2c,param_5);
    while (iVar1 = mnt_table_next_fs(param_1,auStack_2c,&local_30), iVar1 == 0) {
      lVar2 = mnt_fs_get_devno(local_30);
      if (lVar2 == CONCAT44(param_4,param_3)) {
        return local_30;
      }
    }
  }
  return 0;
}

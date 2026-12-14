// 功能：实现 mnt_table_find_source：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0001d888、blkid_parse_tag_string、FUN_000248ac，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_find_source
// 地址：0x1edcc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_find_source(int param_1,undefined4 param_2,uint param_3)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;
  void *local_20;
  void *local_1c;

  param0 = stderr;
  local_20 = (void *)0x0;
  local_1c = (void *)0x0;
  if (param_1 == 0) {
    return 0;
  }
  if (1 < param_3) {
    return 0;
  }
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_0001d888(param_1,"lookup SOURCE: \'%s\'",param_2);
    iVar1 = blkid_parse_tag_string(param_2,&local_20,&local_1c);
  }
  else {
    iVar1 = blkid_parse_tag_string(param_2,&local_20,&local_1c);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_000248ac(local_20), iVar1 != 0)) {
    uVar2 = mnt_table_find_tag(param_1,local_20,local_1c,param_3);
  }
  else {
    uVar2 = mnt_table_find_srcpath(param_1,param_2,param_3);
  }
  free(local_20);
  free(local_1c);
  return uVar2;
}

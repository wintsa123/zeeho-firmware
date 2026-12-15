// 功能：实现 mnt_reset_table：清理、释放相关资源或注销对象；调用 getpid、fprintf、FUN_0001d888、mnt_table_remove_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_reset_table
// 地址：0x1dd68
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_reset_table(int param_1)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;

  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_0001d888(param_1,"reset");
  }
  iVar1 = *(int *)(param_1 + 0x28);
  while (iVar1 != param_1 + 0x28) {
    mnt_table_remove_fs(param_1);
    iVar1 = *(int *)(param_1 + 0x28);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}

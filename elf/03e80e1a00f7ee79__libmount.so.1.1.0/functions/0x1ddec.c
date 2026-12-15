// 功能：实现 mnt_free_table：清理、释放相关资源或注销对象；调用 mnt_reset_table、getpid、fprintf、FUN_0001d888、mnt_unref_cache，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_free_table
// 地址：0x1ddec
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_table(void *param_1)

{
  FILE *param0;
  __pid_t param2;

  if (param_1 == (void *)0x0) {
    return;
  }
  mnt_reset_table();
  param0 = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_0001d888(param_1,"free [refcount=%d]",*(undefined4 *)((int)param_1 + 8));
  }
  mnt_unref_cache(*(undefined4 *)((int)param_1 + 0x18));
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x14));
  free(param_1);
  return;
}

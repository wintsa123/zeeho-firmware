// 功能：功能未能确认；可见对 mnt_reset_context、mnt_unref_table 的调用。
// 名称：mnt_free_context
// 地址：0x27e48
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_context(void *param_1)

{
  FILE *param0;
  __pid_t param2;

  if (param_1 == (void *)0x0) {
    return;
  }
  mnt_reset_context();
  free(*(void **)((int)param_1 + 8));
  free(*(void **)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0x70));
  mnt_unref_table(*(undefined4 *)((int)param_1 + 0x18));
  mnt_unref_cache(*(undefined4 *)((int)param_1 + 0x54));
  mnt_unref_fs(*(undefined4 *)((int)param_1 + 0x10));
  mnt_unref_fs(*(undefined4 *)((int)param_1 + 0x14));
  FUN_0002af7c(param_1);
  mnt_free_lock(*(undefined4 *)((int)param_1 + 0x58));
  mnt_free_update(*(undefined4 *)((int)param_1 + 0x5c));
  mnt_context_set_target_ns(param_1,0);
  free(*(void **)((int)param_1 + 0x88));
  param0 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"<---- free");
  }
  free(param_1);
  return;
}

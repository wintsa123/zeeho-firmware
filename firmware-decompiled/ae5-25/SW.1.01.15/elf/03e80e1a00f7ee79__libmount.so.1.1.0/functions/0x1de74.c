// 功能：功能未能确认；可见对 mnt_reset_table、getpid 的调用。
// 名称：mnt_unref_table
// 地址：0x1de74
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_unref_table(void *param_1)

{
  FILE *__stream;
  __pid_t _Var1;
  int iVar2;

  if ((param_1 == (void *)0x0) ||
     (iVar2 = *(int *)((int)param_1 + 8) + -1, *(int *)((int)param_1 + 8) = iVar2, 0 < iVar2)) {
    return;
  }
  if (param_1 == (void *)0x0) {
    return;
  }
  mnt_reset_table();
  __stream = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    _Var1 = getpid();
    fprintf(__stream,"%d: %s: %8s: ",_Var1,"libmount","TAB");
    FUN_0001d888(param_1,"free [refcount=%d]",*(undefined4 *)((int)param_1 + 8));
  }
  mnt_unref_cache(*(undefined4 *)((int)param_1 + 0x18));
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x14));
  free(param_1);
  return;
}

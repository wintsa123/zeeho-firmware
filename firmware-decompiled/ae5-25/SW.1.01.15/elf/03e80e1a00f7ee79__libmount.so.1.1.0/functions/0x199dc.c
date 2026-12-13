// 功能：功能未能确认；可见对 getpid、blkid_put_cache 的调用。
// 名称：mnt_free_cache
// 地址：0x199dc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_cache(int *param_1)

{
  FILE *param0;
  void *__ptr;
  __pid_t param2;
  void *__ptr_00;
  int iVar1;
  int iVar2;
  uint uVar3;

  param0 = stderr;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CACHE");
    FUN_000194b0(param_1,"free [refcount=%d]",param_1[3]);
  }
  iVar1 = 0;
  uVar3 = 0;
  if (param_1[1] != 0) {
    do {
      iVar2 = *param_1;
      uVar3 = uVar3 + 1;
      __ptr_00 = *(void **)(iVar2 + iVar1);
      __ptr = *(void **)(iVar2 + iVar1 + 4);
      if (__ptr != __ptr_00) {
        free(__ptr);
        __ptr_00 = *(void **)(iVar2 + iVar1);
      }
      iVar1 = iVar1 + 0xc;
      free(__ptr_00);
    } while (uVar3 < (uint)param_1[1]);
  }
  free((void *)*param_1);
  if (param_1[4] != 0) {
    blkid_put_cache();
  }
  free(param_1);
  return;
}

// 功能：实现 mnt_unref_cache：处理相关业务逻辑；调用 mnt_unref_table、getpid、fprintf、FUN_000194b0、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_unref_cache
// 地址：0x19a90
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_unref_cache(int *param_1)

{
  FILE *__stream;
  void *__ptr;
  __pid_t _Var1;
  void *__ptr_00;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = param_1[3];
  param_1[3] = iVar2 + -1;
  if (0 < iVar2 + -1) {
    return;
  }
  mnt_unref_table(param_1[5]);
  __stream = stderr;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x1d < 0) {
    _Var1 = getpid();
    fprintf(__stream,"%d: %s: %8s: ",_Var1,"libmount","CACHE");
    FUN_000194b0(param_1,"free [refcount=%d]",param_1[3]);
  }
  iVar2 = 0;
  uVar4 = 0;
  if (param_1[1] != 0) {
    do {
      iVar3 = *param_1;
      uVar4 = uVar4 + 1;
      __ptr_00 = *(void **)(iVar3 + iVar2);
      __ptr = *(void **)(iVar3 + iVar2 + 4);
      if (__ptr != __ptr_00) {
        free(__ptr);
        __ptr_00 = *(void **)(iVar3 + iVar2);
      }
      iVar2 = iVar2 + 0xc;
      free(__ptr_00);
    } while (uVar4 < (uint)param_1[1]);
  }
  free((void *)*param_1);
  if (param_1[4] != 0) {
    blkid_put_cache();
  }
  free(param_1);
  return;
}

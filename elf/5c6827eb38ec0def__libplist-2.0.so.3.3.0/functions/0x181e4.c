// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018460、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000181e4
// 地址：0x181e4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_000181e4(void *param_1)

{
  int *__ptr;
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  __ptr = *(int **)((int)param_1 + 0x14);
  if ((__ptr != (int *)0x0) && (__ptr[2] != 0)) {
    iVar1 = *__ptr;
    while (iVar1 != 0) {
      FUN_00018460(__ptr,iVar1);
      FUN_000181e4(iVar1);
      __ptr = *(int **)((int)param_1 + 0x14);
      iVar1 = *__ptr;
    }
  }
  free(__ptr);
  free(param_1);
  return;
}

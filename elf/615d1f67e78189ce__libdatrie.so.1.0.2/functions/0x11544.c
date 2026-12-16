// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011544
// 地址：0x11544
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00011544(int *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  void *__ptr_00;
  int iVar3;

  __ptr_00 = (void *)param_1[1];
  if (__ptr_00 != (void *)0x0) {
    iVar2 = *param_1;
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 * 0xc;
        iVar3 = iVar3 + 1;
        __ptr = *(void **)((int)__ptr_00 + iVar1 + 8);
        if (__ptr != (void *)0x0) {
          free(__ptr);
          iVar2 = *param_1;
          __ptr_00 = (void *)param_1[1];
        }
      } while (iVar3 < iVar2);
    }
    free(__ptr_00);
  }
  free(param_1);
  return;
}

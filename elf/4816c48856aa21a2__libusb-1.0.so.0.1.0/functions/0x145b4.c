// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000145b4
// 地址：0x145b4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000145b4(int *param_1,int *param_2)

{
  int iVar1;
  void *__ptr;
  void *__ptr_00;
  int iVar2;
  int iVar3;

  __ptr = (void *)*param_1;
  if ((__ptr != (void *)0x0) && (0 < *param_2)) {
    iVar3 = 0;
    do {
      free(*(void **)((int)__ptr + iVar3 * 0x18 + 0x10));
      __ptr_00 = *(void **)((int)__ptr + iVar3 * 0x18 + 0xc);
      if ((__ptr_00 != (void *)0x0) && (*(char *)((int)__ptr + iVar3 * 0x18 + 4) != '\0')) {
        iVar2 = 0;
        do {
          iVar1 = iVar2 * 0x14;
          iVar2 = iVar2 + 1;
          free(*(void **)((int)__ptr_00 + iVar1 + 0xc));
          __ptr_00 = *(void **)((int)__ptr + iVar3 * 0x18 + 0xc);
        } while (iVar2 < (int)(uint)*(byte *)((int)__ptr + iVar3 * 0x18 + 4));
      }
      free(__ptr_00);
      iVar3 = iVar3 + 1;
      __ptr = (void *)*param_1;
    } while (iVar3 < *param_2);
  }
  free(__ptr);
  *param_1 = 0;
  return;
}

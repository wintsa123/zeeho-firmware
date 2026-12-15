// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ioctl、fwrite、free，使用字符串 "tslib: Unable to un-grab selected input devic…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010788
// 地址：0x10788
// 组件：input.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00010788(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  void *__ptr_00;
  int iVar2;

  if ((param_1[8] == 2) &&
     (iVar1 = ioctl(*(int *)*param_1,0x40044590,0,(int *)*param_1,param_4), iVar1 != 0)) {
    fwrite("tslib: Unable to un-grab selected input device\n",1,0x2f,stderr);
  }
  iVar1 = param_1[0x10];
  __ptr_00 = (void *)param_1[0xd];
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      __ptr = *(void **)((int)__ptr_00 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        __ptr_00 = (void *)param_1[0xd];
        iVar1 = param_1[0x10];
      }
    } while (iVar2 < iVar1);
  }
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  free(param_1);
  return 0;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 LAB_00011f74，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011f34
// 地址：0x11f34
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00011f34(void *param_1)

{
  void *__ptr;
  void *pvVar1;
  int *piVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  piVar2 = (int *)((int)param_1 + -4);
  do {
    while( true ) {
      piVar2 = piVar2 + 1;
      __ptr = (void *)*piVar2;
      if ((void *)*piVar2 == (void *)0x0) break;
      do {
        if (*(code **)((int)param_1 + 0x400c) != (code *)0x0) {
          (**(code **)((int)param_1 + 0x400c))(*(undefined4 *)((int)__ptr + 4));
        }
        pvVar1 = *(void **)((int)__ptr + 8);
        free(__ptr);
        __ptr = pvVar1;
      } while (pvVar1 != (void *)0x0);
      if ((int *)((int)param_1 + 0x3ffc) == piVar2) goto LAB_00011f74;
    }
  } while ((int *)((int)param_1 + 0x3ffc) != piVar2);
LAB_00011f74:
  free(param_1);
  return;
}

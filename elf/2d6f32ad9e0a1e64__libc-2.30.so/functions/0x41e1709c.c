// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 LAB_41e170c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1709c
// 地址：0x41e1709c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1709c(int *param_1,undefined4 *param_2)

{
  int *__ptr;
  undefined4 *__ptr_00;

  __ptr = (int *)*param_1;
  if (__ptr == (int *)0x0) goto LAB_41e170c0;
  do {
    *param_1 = *__ptr;
    free(__ptr);
    __ptr = (int *)*param_1;
  } while (__ptr != (int *)0x0);
  __ptr_00 = (undefined4 *)*param_2;
  while (__ptr_00 != (undefined4 *)0x0) {
    *param_2 = *__ptr_00;
    free(__ptr_00);
LAB_41e170c0:
    __ptr_00 = (undefined4 *)*param_2;
  }
  return;
}

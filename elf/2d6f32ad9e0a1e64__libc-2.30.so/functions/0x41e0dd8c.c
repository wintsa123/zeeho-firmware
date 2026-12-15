// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e0dd8c
// 地址：0x41e0dd8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0dd8c(undefined4 *param_1)

{
  void *__ptr;
  void *pvVar1;

  __ptr = (void *)param_1[3];
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0x18);
    free(__ptr);
    __ptr = pvVar1;
  }
  if (param_1[1] != 0) {
    free((void *)*param_1);
    free((void *)param_1[2]);
  }
  free(param_1);
  return;
}

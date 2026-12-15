// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f230
// 地址：0x1f230
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001f230(void *param_1)

{
  void *__ptr;
  void *pvVar1;

  __ptr = *(void **)((int)param_1 + 0x20);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0x18);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}

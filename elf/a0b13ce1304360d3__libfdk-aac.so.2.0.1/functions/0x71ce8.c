// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071ce8
// 地址：0x71ce8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00071ce8(int *param_1)

{
  void *__ptr;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    if (*(void **)((int)__ptr + 0x14) != (void *)0x0) {
      free(*(void **)((int)__ptr + 0x14));
      __ptr = (void *)*param_1;
    }
    *(undefined4 *)((int)__ptr + 0x14) = 0;
    if (*(void **)((int)__ptr + 0x18) != (void *)0x0) {
      free(*(void **)((int)__ptr + 0x18));
      __ptr = (void *)*param_1;
    }
    *(undefined4 *)((int)__ptr + 0x18) = 0;
    free(__ptr);
    *param_1 = 0;
  }
  return 0;
}

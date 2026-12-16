// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ea98
// 地址：0x2ea98
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002ea98(int *param_1)

{
  void *__ptr;
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    piVar1 = param_1;
    do {
      free(__ptr);
      piVar1 = piVar1 + 1;
      __ptr = (void *)*piVar1;
    } while (__ptr != (void *)0x0);
  }
  *param_1 = 0;
  return;
}

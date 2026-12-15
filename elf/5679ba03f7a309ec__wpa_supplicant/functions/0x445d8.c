// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_0004411e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000445d8
// 地址：0x445d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000445d8(undefined4 *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  __ptr = (undefined4 *)*param_1;
  *param_1 = 0;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  FUN_0004411e(param_1);
  free(param_1);
  return;
}

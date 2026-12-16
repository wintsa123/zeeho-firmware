// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00058578、free，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e870
// 地址：0x2e870
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002e870(int param_1)

{
  undefined4 *__ptr;
  void *pvVar1;

  __ptr = *(undefined4 **)(param_1 + 0x558);
  *(undefined4 *)(param_1 + 0x558) = 0;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    FUN_00058578(__ptr[2]);
    free((void *)__ptr[3]);
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}

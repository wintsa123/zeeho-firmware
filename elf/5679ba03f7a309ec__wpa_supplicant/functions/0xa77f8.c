// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_000ab104、free，操作全局量 LAB_000a71c4_1，包含循环遍历。
// 名称：FUN_000a77f8
// 地址：0xa77f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a77f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  void *pvVar1;

  FUN_000257a0(&LAB_000a71c4_1,param_1,0,param_4,param_4);
  FUN_000257a0(0xa7157,param_1,0);
  FUN_000ab104(param_1[0x3e]);
  free((void *)param_1[0x40]);
  free((void *)param_1[0x3a]);
  __ptr = (void *)*param_1;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}

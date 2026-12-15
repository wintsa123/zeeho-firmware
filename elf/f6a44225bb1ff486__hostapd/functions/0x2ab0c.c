// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032538、FUN_0002f038、free，操作全局量 LAB_0002a598_1，包含循环遍历。
// 名称：FUN_0002ab0c
// 地址：0x2ab0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002ab0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  void *pvVar1;

  FUN_00032538(&LAB_0002a598_1,param_1,0,param_4,param_4);
  FUN_00032538(0x2a52b,param_1,0);
  FUN_0002f038(param_1[0x188]);
  free((void *)param_1[0x184]);
  __ptr = (void *)*param_1;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}

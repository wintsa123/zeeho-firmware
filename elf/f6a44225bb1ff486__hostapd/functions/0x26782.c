// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033dac、free，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026782
// 地址：0x26782
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00026782(void *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    pvVar1 = *(void **)((int)param_1 + 8);
    FUN_00033dac(*(undefined4 *)((int)param_1 + 4));
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}

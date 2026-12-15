// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032538、FUN_0006e7bc、FUN_00033dac、free，操作全局量 LAB_00039e60_1、LAB_00039f68_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000394ac
// 地址：0x394ac
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000394ac(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00032538(&LAB_00039e60_1,0,param_1);
  FUN_00032538(&LAB_00039f68_1,param_1,0);
  if (*(int *)((int)param_1 + 0x10c) != 0) {
    FUN_0006e7bc();
  }
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x108));
  free(*(void **)((int)param_1 + 0xf4));
  free(param_1);
  return;
}

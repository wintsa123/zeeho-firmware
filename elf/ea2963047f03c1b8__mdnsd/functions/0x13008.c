// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013008
// 地址：0x13008
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00013008(void *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x24));
    }
    if (*(void **)((int)param_1 + 0x28) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x28));
    }
    if (*(void **)((int)param_1 + 0x2c) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x2c));
    }
    if (*(void **)((int)param_1 + 0x30) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x30));
    }
    pvVar1 = *(void **)((int)param_1 + 0x34);
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}

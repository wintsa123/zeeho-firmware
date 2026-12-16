// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006434a
// 地址：0x6434a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006434a(void *param_1,int param_2)

{
  void *pvVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  for (pvVar1 = param_1; pvVar1 != (void *)((int)param_1 + param_2 * 0x10);
      pvVar1 = (void *)((int)pvVar1 + 0x10)) {
    free(*(void **)((int)pvVar1 + 0xc));
    free(*(void **)((int)pvVar1 + 4));
  }
  free(param_1);
  return;
}

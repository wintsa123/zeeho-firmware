// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008f706
// 地址：0x8f706
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008f706(undefined4 *param_1)

{
  void *pvVar1;

  if (param_1 != (void *)0x0) {
    if (*(int *)((int)param_1 + 0x68) == 0) {
      do {
        pvVar1 = (void *)*param_1;
        free(param_1);
        param_1 = pvVar1;
      } while (pvVar1 != (void *)0x0);
    }
    else {
      *(int *)((int)param_1 + 0x68) = *(int *)((int)param_1 + 0x68) + -1;
    }
  }
  return;
}

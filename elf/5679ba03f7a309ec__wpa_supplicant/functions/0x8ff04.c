// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008fe6c、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008ff04
// 地址：0x8ff04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0008ff04(int param_1,void *param_2)

{
  int iVar1;

  if ((*(int *)(*(int *)(param_1 + 8) + 0x3f8) == 2) &&
     (((*(int *)(param_1 + 0x594) != 0 || (iVar1 = FUN_0008fe6c(), -1 < iVar1)) &&
      (iVar1 = *(int *)(param_1 + 0x594), iVar1 != 0)))) {
    memcpy(param_2,*(void **)(iVar1 + 8),*(size_t *)(iVar1 + 4));
    param_2 = (void *)((int)param_2 + *(int *)(*(int *)(param_1 + 0x594) + 4));
  }
  return param_2;
}

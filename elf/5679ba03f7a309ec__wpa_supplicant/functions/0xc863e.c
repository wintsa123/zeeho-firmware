// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c863e
// 地址：0xc863e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c863e(undefined4 *param_1)

{
  uint uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  for (uVar1 = 0; uVar1 < (uint)param_1[1]; uVar1 = uVar1 + 1) {
    free(*(void **)((int)*param_1 + uVar1 * 4));
  }
  free((void *)*param_1);
  free(param_1);
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000202dc，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c810
// 地址：0x1c810
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001c810(void *param_1)

{
  uint uVar1;

  free(*(void **)((int)param_1 + 0x14));
  FUN_000202dc(*(undefined4 *)((int)param_1 + 0x18));
  FUN_000202dc(*(undefined4 *)((int)param_1 + 0x1c));
  free(*(void **)((int)param_1 + 0x24));
  free(*(void **)((int)param_1 + 0x28));
  free(*(void **)((int)param_1 + 0x2c));
  FUN_000202dc(*(undefined4 *)((int)param_1 + 0x30));
  free(*(void **)((int)param_1 + 0x40));
  free(*(void **)((int)param_1 + 0x44));
  free(*(void **)((int)param_1 + 0x48));
  free(*(void **)((int)param_1 + 0x4c));
  free(*(void **)((int)param_1 + 0x34));
  FUN_000202dc(*(undefined4 *)((int)param_1 + 0x38));
  for (uVar1 = 0; uVar1 < *(uint *)((int)param_1 + 0x58); uVar1 = uVar1 + 1) {
    free(*(void **)((int)*(void **)((int)param_1 + 0x54) + uVar1 * 4));
  }
  free(*(void **)((int)param_1 + 0x54));
  free(*(void **)((int)param_1 + 0x50));
  free(*(void **)((int)param_1 + 0x334));
  free(*(void **)((int)param_1 + 0x338));
  free(*(void **)((int)param_1 + 0x33c));
  free(*(void **)((int)param_1 + 0x340));
  free(*(void **)((int)param_1 + 0x348));
  free(*(void **)((int)param_1 + 0x354));
  for (uVar1 = 0; uVar1 < *(uint *)((int)param_1 + 0x370); uVar1 = uVar1 + 1) {
    free(*(void **)((int)*(void **)((int)param_1 + 0x378) + uVar1 * 4));
  }
  free(*(void **)((int)param_1 + 0x378));
  free(*(void **)((int)param_1 + 0x374));
  free(param_1);
  return;
}

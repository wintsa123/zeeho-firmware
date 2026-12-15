// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a37f8、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a3b4c
// 地址：0xa3b4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a3b4c(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = *(undefined4 **)((int)param_1 + 8);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)((int)param_1 + 8)) {
    FUN_000a37f8(param_1,puVar1,5);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  free(param_1);
  return;
}

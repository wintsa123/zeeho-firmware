// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f40、FUN_00076518、free，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009eb58
// 地址：0x9eb58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009eb58(void *param_1)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)((int)param_1 + 0xa0);
  do {
    puVar2 = puVar1 + 1;
    FUN_00020f40(*puVar1);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)((int)param_1 + 200));
  FUN_00076518((int)param_1 + 0x44);
  free(*(void **)((int)param_1 + 0xf0));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0xdc));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0xd8));
  free(param_1);
  return;
}

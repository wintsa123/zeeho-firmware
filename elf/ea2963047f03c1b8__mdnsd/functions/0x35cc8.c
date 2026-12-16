// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00035cc8
// 地址：0x35cc8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00035cc8(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 + 0x74) != 0) {
    free(param_2);
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    param_1 = *(int *)(param_1 + 4);
  }
  puVar1 = (undefined4 *)(param_1 + 0x80);
  for (puVar2 = *(undefined4 **)(param_1 + 0x80); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    puVar1 = puVar2;
  }
  *puVar1 = param_2;
  *param_2 = 0;
  return;
}

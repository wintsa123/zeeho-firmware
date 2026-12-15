// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，操作全局量 PTR_LAB_000af768，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005428c
// 地址：0x5428c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005428c(undefined4 *param_1)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)param_1[4];
  *param_1 = &PTR_LAB_000af768;
  puVar1 = (undefined4 *)param_1[3];
  if ((undefined4 *)param_1[3] != puVar3) {
    do {
      puVar2 = puVar1 + 1;
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = puVar2;
    } while (puVar3 != puVar2);
    puVar3 = (undefined4 *)param_1[3];
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  return param_1;
}

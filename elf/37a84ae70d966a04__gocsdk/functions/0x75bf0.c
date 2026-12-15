// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c410、operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00075bf0
// 地址：0x75bf0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00075bf0(undefined4 *param_1)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)param_1[1];
  puVar1 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)*param_1) {
    do {
      puVar2 = puVar1 + 1;
      FUN_0007c410(*puVar1);
      puVar1 = puVar2;
    } while (puVar3 != puVar2);
    puVar3 = (undefined4 *)*param_1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  return param_1;
}

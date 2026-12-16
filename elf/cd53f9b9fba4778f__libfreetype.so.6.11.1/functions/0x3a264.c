// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a264
// 地址：0x3a264
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003a264(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  uVar1 = param_1[2];
  if (uVar1 == 0) {
    return;
  }
  if (uVar1 < 2) {
    param_1[2] = 0;
    return;
  }
  puVar2 = (undefined4 *)*param_1;
  puVar3 = puVar2;
  do {
    puVar4 = puVar3 + 1;
    *puVar3 = puVar3[1];
    puVar3 = puVar4;
  } while (puVar4 != puVar2 + (uVar1 - 1));
  param_1[2] = uVar1 - 1;
  return;
}

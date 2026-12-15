// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003771c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037ba4
// 地址：0x37ba4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00037ba4(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  uVar1 = FUN_0003771c();
  if (1 < uVar1) {
    puVar3 = param_1 + uVar1;
    puVar4 = param_1;
    do {
      puVar3 = puVar3 + -1;
      uVar2 = *puVar4;
      puVar5 = puVar4 + 1;
      *puVar4 = *puVar3;
      *puVar3 = uVar2;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + (uVar1 >> 1));
  }
  return param_1;
}

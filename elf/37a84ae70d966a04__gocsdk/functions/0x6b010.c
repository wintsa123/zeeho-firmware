// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0006b010
// 地址：0x6b010
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int * FUN_0006b010(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;

  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    iVar4 = param_1[9];
    puVar2 = (undefined4 *)param_1[5];
    if ((undefined4 *)param_1[5] < (undefined4 *)(iVar4 + 4)) {
      do {
        puVar3 = puVar2 + 1;
        operator_delete((void *)*puVar2);
        puVar2 = puVar3;
      } while (puVar3 < (undefined4 *)(iVar4 + 4));
      pvVar1 = (void *)*param_1;
    }
    operator_delete(pvVar1);
  }
  return param_1;
}

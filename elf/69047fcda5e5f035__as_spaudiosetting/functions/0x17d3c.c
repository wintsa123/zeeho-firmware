// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00017d3c
// 地址：0x17d3c
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

int * FUN_00017d3c(int *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;

  pvVar3 = (void *)*param_1;
  pvVar4 = (void *)param_1[1];
  if (pvVar3 != pvVar4) {
    pvVar2 = (void *)((int)pvVar3 + 8);
    do {
      puVar1 = (undefined4 *)((int)pvVar2 + -8);
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      bVar5 = (void *)*puVar1 != pvVar2;
      pvVar2 = (void *)((int)pvVar2 + 0x18);
      if (bVar5) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)*param_1;
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  return param_1;
}

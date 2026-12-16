// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete、FUN_00073ce4、FUN_0005253c，操作全局量 PTR_LAB_000af4c0、PTR_LAB_000af52c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004dd88
// 地址：0x4dd88
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004dd88(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;

  pvVar4 = (void *)param_1[0x1c];
  *param_1 = &PTR_LAB_000af4c0;
  param_1[1] = &PTR_LAB_000af52c;
  if (pvVar4 != (void *)0x0) {
    puVar2 = *(undefined4 **)((int)pvVar4 + 0x28);
    puVar3 = *(undefined4 **)((int)pvVar4 + 0x2c);
    if (puVar2 != puVar3) {
      do {
        pvVar1 = (void *)*puVar2;
        puVar2 = puVar2 + 3;
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
      } while (puVar3 != puVar2);
      puVar3 = *(undefined4 **)((int)pvVar4 + 0x28);
    }
    if (puVar3 != (undefined4 *)0x0) {
      operator_delete(puVar3);
    }
    FUN_00073ce4(pvVar4);
    operator_delete(pvVar4);
  }
  if ((void *)param_1[0x19] != (void *)0x0) {
    operator_delete((void *)param_1[0x19]);
  }
  if ((void *)param_1[0x16] != (void *)0x0) {
    operator_delete((void *)param_1[0x16]);
  }
  if ((void *)param_1[0x10] != (void *)0x0) {
    operator_delete((void *)param_1[0x10]);
  }
  FUN_0005253c(param_1 + 1);
  return param_1;
}

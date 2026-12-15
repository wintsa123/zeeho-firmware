// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41981f3c、operator_delete，根据条件分支处理，包含循环遍历。
// 名称：FUN_41986ad8
// 地址：0x41986ad8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41986ad8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;

  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  puVar3 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
  while (puVar3 != (undefined4 *)(iVar1 + 0x10 + iVar2 * 4)) {
    puVar4 = puVar3 + 1;
    pvVar5 = (void *)*puVar3;
    puVar3 = puVar4;
    if (pvVar5 != (void *)0x0) {
      FUN_41981f3c(pvVar5);
      operator_delete(pvVar5);
    }
  }
  return;
}

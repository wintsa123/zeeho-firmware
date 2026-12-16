// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7834、FUN_41b930ea、operator_delete、FUN_41b9316c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b904d4
// 地址：0x41b904d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b904d4(void *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_41ad7834();
  if (iVar1 != 0) {
    return;
  }
  pvVar2 = *(void **)((int)param_1 + 0x34);
  if (pvVar2 != (void *)0x0) {
    FUN_41b930ea(pvVar2);
    operator_delete(pvVar2);
  }
  FUN_41b9316c((int)param_1 + 4);
  operator_delete(param_1);
  return;
}

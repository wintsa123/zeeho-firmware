// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QBrush::QBrush、FUN_418b50ec、FUN_4186e09c、FUN_418b51a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b6b78
// 地址：0x418b6b78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b6b78(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;

  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar1 = operator_new(0x14);
  iVar2 = *param_1;
  *puVar1 = 0;
  QBrush::QBrush((QBrush *)(puVar1 + 1),(QBrush *)(iVar2 + 4));
  QBrush::QBrush((QBrush *)(puVar1 + 2),(QBrush *)(iVar2 + 8));
  QBrush::QBrush((QBrush *)(puVar1 + 3),(QBrush *)(iVar2 + 0xc));
  QBrush::QBrush((QBrush *)(puVar1 + 4),(QBrush *)(iVar2 + 0x10));
  FUN_418b50ec(puVar1);
  iVar2 = FUN_4186e09c(*param_1);
  if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
    FUN_418b51a8(pvVar3);
    operator_delete(pvVar3);
  }
  *param_1 = (int)puVar1;
  return;
}

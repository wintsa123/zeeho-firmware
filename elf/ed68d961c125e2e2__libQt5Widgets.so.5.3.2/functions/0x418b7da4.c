// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QBrush::QBrush、QPixmap::QPixmap、FUN_418b50ec、FUN_4186e09c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b7da4
// 地址：0x418b7da4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b7da4(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;

  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar1 = operator_new(0x34);
  iVar2 = *param_1;
  *puVar1 = 0;
  QBrush::QBrush((QBrush *)(puVar1 + 1),(QBrush *)(iVar2 + 4));
  QPixmap::QPixmap((QPixmap *)(puVar1 + 2),(QPixmap *)(iVar2 + 8));
  puVar1[8] = *(undefined4 *)(iVar2 + 0x20);
  puVar1[9] = *(undefined4 *)(iVar2 + 0x24);
  puVar1[10] = *(undefined4 *)(iVar2 + 0x28);
  puVar1[0xb] = *(undefined4 *)(iVar2 + 0x2c);
  puVar1[0xc] = *(undefined4 *)(iVar2 + 0x30);
  FUN_418b50ec(puVar1);
  iVar2 = FUN_4186e09c(*param_1);
  if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
    FUN_418b7d34(pvVar3);
    operator_delete(pvVar3);
  }
  *param_1 = (int)puVar1;
  return;
}

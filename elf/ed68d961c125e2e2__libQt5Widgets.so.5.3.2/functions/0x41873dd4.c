// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QListData::detach、operator_new、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41873dd4
// 地址：0x41873dd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41873dd4(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  *param_1 = *param_2;
  iVar1 = FUN_4186dff2();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar4 = *(int *)(iVar1 + 0xc);
    piVar5 = (int *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0xc);
    for (puVar6 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (undefined4 *)(iVar1 + 0x10 + iVar4 * 4) != puVar6; puVar6 = puVar6 + 1) {
      puVar2 = operator_new(0x20);
      piVar5 = piVar5 + 1;
      puVar3 = (undefined4 *)*piVar5;
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      QVariant::QVariant((QVariant *)(puVar2 + 4),(QVariant *)(puVar3 + 4));
      *puVar6 = puVar2;
    }
  }
  return param_1;
}

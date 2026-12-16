// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、FUN_4188a94c、FUN_418dc290、FUN_418d9c06、qGeomCalc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418dac98
// 地址：0x418dac98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dac98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  QVector aQStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_10 = param_4;
  piVar1 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x24));
  uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x10,0,*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x108) = uVar2;
  iVar3 = FUN_4188a94c(param_1 + 0x10);
  if (iVar3 == 0) {
    return;
  }
  uStack_14 = uStack_10;
  FUN_418dc290(aQStack_18,3);
  FUN_418dc290((QVector *)&uStack_14,3);
  FUN_418d9c06(param_1,aQStack_18,(QVector *)&uStack_14);
  qGeomCalc(aQStack_18,0,3,*(int *)(param_1 + 0x14),
            (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x14)) + 1,*(int *)(param_1 + 0x108));
  qGeomCalc((QVector *)&uStack_14,0,3,*(int *)(param_1 + 0x10),
            (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10)) + 1,*(int *)(param_1 + 0x108));
  FUN_418da990(param_1,aQStack_18,(QVector *)&uStack_14);
  FUN_41878336((QVector *)&uStack_14);
  FUN_41878336(aQStack_18);
  return;
}

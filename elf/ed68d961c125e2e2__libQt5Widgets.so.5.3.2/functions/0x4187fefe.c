// 功能：QStackedLayout：添加 Widget。
// 名称：addWidget
// 地址：0x4187fefe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::addWidget(QWidget*) */

uint QStackedLayout::addWidget(QWidget *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  QWidget *in_r1;
  undefined4 in_r3;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar7;
  int iVar8;

  uVar4 = FUN_4188012c(*(int *)(param_1 + 4) + 0x70);
  iVar7 = *(int *)(param_1 + 4);
  iVar8 = iVar7 + 0x70;
  QLayout::addChildWidget((QLayout *)param_1,in_r1);
  uVar1 = FUN_4188012c(iVar8);
  uVar5 = uVar4;
  if ((int)uVar1 <= (int)uVar4) {
    uVar5 = uVar1;
  }
  uVar6 = uVar1 & (int)uVar5 >> 0x20;
  if (uVar4 < uVar1) {
    uVar6 = uVar5;
  }
  uVar2 = QLayoutPrivate::createWidgetItem((QLayout *)param_1,in_r1);
  if (**(uint **)(iVar7 + 0x70) < 2) {
    puVar3 = (undefined4 *)QListData::insert(iVar8);
    *puVar3 = uVar2;
  }
  else {
    puVar3 = (undefined4 *)
             FUN_418801bc(iVar8,uVar6,1,**(uint **)(iVar7 + 0x70),in_r3,unaff_r4,unaff_r5);
    *puVar3 = uVar2;
  }
  (**(code **)(*(int *)param_1 + 0x30))(param_1);
  iVar8 = *(int *)(iVar7 + 0x74);
  if (iVar8 < 0) {
    setCurrentIndex((QStackedLayout *)param_1,uVar6);
  }
  else {
    if ((int)uVar6 <= iVar8) {
      *(int *)(iVar7 + 0x74) = iVar8 + 1;
    }
    if (*(int *)(iVar7 + 0x78) == 0) {
      QWidget::hide(in_r1);
    }
    QWidget::lower(in_r1);
  }
  return uVar6;
}

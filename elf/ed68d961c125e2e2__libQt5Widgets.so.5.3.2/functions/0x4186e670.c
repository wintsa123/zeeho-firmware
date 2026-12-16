// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_4186e670
// 地址：0x4186e670
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4186e670(QObject *param_1,int param_2,void *param_3,undefined4 *param_4)

{
  QAction *this;
  int iVar1;
  QAction *pQVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *pvStack_10;

  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar7 = (undefined4 *)*param_4;
      if (((param_3 == (void *)0x0) || (param_3 == (void *)0x1)) && (*(int *)param_4[1] == 0)) {
        uVar4 = FUN_4186e8a0();
        *puVar7 = uVar4;
      }
      else {
        *puVar7 = 0xffffffff;
      }
    }
    else if (param_2 == 10) {
      puVar7 = (undefined4 *)*param_4;
      puVar6 = (undefined4 *)param_4[1];
      if (((code *)*puVar6 == QActionGroup::triggered) && (puVar6[1] == 0)) {
        *puVar7 = 0;
      }
      if (((code *)*puVar6 == QActionGroup::hovered) && (puVar6[1] == 0)) {
        *puVar7 = 1;
      }
    }
switchD_4186e67e_default:
    return;
  }
  pvStack_10 = param_3;
  switch(param_3) {
  case (void *)0x0:
    break;
  case (void *)0x1:
    goto LAB_4185f378;
  case (void *)0x2:
    bVar5 = *(undefined1 *)param_4[1];
    goto LAB_4186e6a8;
  case (void *)0x3:
    bVar5 = *(byte *)param_4[1] ^ 1;
LAB_4186e6a8:
    QActionGroup::setEnabled((QActionGroup *)param_1,(bool)bVar5);
    return;
  case (void *)0x4:
    QActionGroup::setVisible((QActionGroup *)param_1,*(bool *)param_4[1]);
    return;
  case (void *)0x5:
    QActionGroup::setExclusive((QActionGroup *)param_1,*(bool *)param_4[1]);
    return;
  case (void *)0x6:
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
    QObject::sender();
    QMetaObject::cast((QObject *)&QAction::staticMetaObject);
    break;
  case (void *)0x7:
    iVar3 = *(int *)(param_1 + 4);
    QObject::sender();
    this = (QAction *)QMetaObject::cast((QObject *)&QAction::staticMetaObject);
    if ((int)((uint)*(byte *)(iVar3 + 0x4c) << 0x1f) < 0) {
      iVar1 = QAction::isChecked(this);
      iVar3 = iVar3 + 0x44;
      if (iVar1 == 0) {
        pQVar2 = (QAction *)FUN_4186e0fe(iVar3);
        if (this == pQVar2) {
          this = (QAction *)0x0;
          goto LAB_4186e414;
        }
      }
      else {
        pQVar2 = (QAction *)FUN_4186e0fe(iVar3);
        if (pQVar2 != this) {
          if (pQVar2 != (QAction *)0x0) {
            QAction::setChecked(pQVar2,false);
          }
LAB_4186e414:
          FUN_4186e10c(iVar3,this);
          return;
        }
      }
    }
    return;
  case (void *)0x8:
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
    QObject::sender();
    QMetaObject::cast((QObject *)&QAction::staticMetaObject);
LAB_4185f378:
    pvStack_10 = (void *)0x0;
    QMetaObject::activate(param_1,(QMetaObject *)&QActionGroup::staticMetaObject,1,&pvStack_10);
    return;
  default:
    goto switchD_4186e67e_default;
  }
  pvStack_10 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&QActionGroup::staticMetaObject,0,&pvStack_10);
  return;
}

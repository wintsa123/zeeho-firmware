// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d7088、FUN_418e6dc8、QTabBar::setShape、QTabBar::setDrawBase、QObject::blockSignals，操作全局量 LAB_418d88c6、LAB_418d8948，根据条件分支处理，包含循环遍历。
// 名称：FUN_418d8808
// 地址：0x418d8808
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418d8808(int param_1)

{
  QTabBar *pQVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_58;
  uint local_50;
  undefined4 local_3c;
  QVariant aQStack_38 [20];

  local_58 = (uint)*(byte *)(param_1 + 0x28);
  if (local_58 != 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_418d7088();
      pQVar1 = (QTabBar *)FUN_418e6dc8();
      *(QTabBar **)(param_1 + 0x2c) = pQVar1;
      QTabBar::setShape(pQVar1,*(undefined4 *)(param_1 + 0x30));
      QTabBar::setDrawBase(*(QTabBar **)(param_1 + 0x2c),true);
    }
    iVar8 = *(int *)(param_1 + 0x2c);
    if (iVar8 != 0) {
      QObject::blockSignals(SUB41(iVar8,0));
    }
    iVar6 = 0;
    local_50 = 0;
    for (iVar7 = 0; iVar2 = FUN_418dc26c(param_1 + 0x24), iVar7 < iVar2; iVar7 = iVar7 + 1) {
      piVar3 = (int *)FUN_418dc276(param_1 + 0x24,iVar7);
      iVar2 = FUN_418d7166();
      if (iVar2 == 0) {
        if (piVar3[5] << 0x1f < 0) {
          local_50 = local_58;
        }
        else if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 0x34))();
          iVar2 = QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
          local_3c = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x124);
          FUN_4186dff2();
          uVar4 = FUN_418d6d8c(*piVar3);
          iVar2 = QTabBar::count(*(QTabBar **)(param_1 + 0x2c));
          if (iVar2 == iVar6) {
LAB_418d88c6:
            QTabBar::insertTab(*(QTabBar **)(param_1 + 0x2c),iVar6,(QString *)&local_3c);
            pQVar1 = *(QTabBar **)(param_1 + 0x2c);
            QVariant::QVariant(aQStack_38,uVar4);
            QTabBar::setTabData(pQVar1,iVar6,aQStack_38);
            QVariant::~QVariant(aQStack_38);
          }
          else {
            QTabBar::tabData((int)aQStack_38);
            uVar5 = FUN_418dc782(aQStack_38);
            QVariant::~QVariant(aQStack_38);
            if (uVar4 != uVar5) {
              iVar2 = QTabBar::count(*(QTabBar **)(param_1 + 0x2c));
              if (iVar6 + 1 < iVar2) {
                QTabBar::tabData((int)aQStack_38);
                uVar5 = FUN_418dc782(aQStack_38);
                QVariant::~QVariant(aQStack_38);
                if (uVar4 == uVar5) {
                  QTabBar::removeTab(*(QTabBar **)(param_1 + 0x2c),iVar6);
                  goto LAB_418d8948;
                }
              }
              goto LAB_418d88c6;
            }
          }
LAB_418d8948:
          QTabBar::tabText((int)aQStack_38);
          iVar2 = operator==((QString *)&local_3c,(QString *)aQStack_38);
          FUN_4186e0ca((QString *)aQStack_38);
          if (iVar2 == 0) {
            QTabBar::setTabText(*(QTabBar **)(param_1 + 0x2c),iVar6,(QString *)&local_3c);
          }
          FUN_4186e0ca((QString *)&local_3c);
          iVar6 = iVar6 + 1;
        }
      }
    }
    while (iVar7 = QTabBar::count(*(QTabBar **)(param_1 + 0x2c)), iVar6 < iVar7) {
      QTabBar::removeTab(*(QTabBar **)(param_1 + 0x2c),iVar6);
    }
    iVar6 = QTabBar::count(*(QTabBar **)(param_1 + 0x2c));
    local_58 = (uint)(1 < (int)(local_50 + iVar6));
    if (iVar8 != 0) {
      QObject::blockSignals(SUB41(iVar8,0));
    }
  }
  return local_58;
}

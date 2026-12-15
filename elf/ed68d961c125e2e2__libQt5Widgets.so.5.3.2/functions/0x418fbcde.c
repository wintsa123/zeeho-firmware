// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate、QTabWidget::setCurrentIndex、QTabWidget::indexOf、QTabBar::setCurrentIndex、QStackedWidget::count，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418fbcde
// 地址：0x418fbcde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fbcde(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  QWidget *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QWidget *pQVar5;
  undefined4 *puVar6;
  QTabWidget *this;
  undefined4 *puVar7;
  int iVar8;
  void *apvStack_214 [128];

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      break;
    case 1:
      QMetaObject::activate
                (param_1,(QMetaObject *)&QTabWidget::staticMetaObject,1,apvStack_214 + 0x81);
      return;
    case 2:
      QMetaObject::activate
                (param_1,(QMetaObject *)&QTabWidget::staticMetaObject,2,apvStack_214 + 0x81);
      return;
    case 3:
      QMetaObject::activate
                (param_1,(QMetaObject *)&QTabWidget::staticMetaObject,3,apvStack_214 + 0x81);
      return;
    case 4:
      QTabWidget::setCurrentIndex((int)param_1);
      return;
    case 5:
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x100);
      QTabWidget::indexOf((QWidget *)param_1);
      QTabBar::setCurrentIndex(iVar2);
      return;
    case 6:
      iVar8 = *(int *)param_4[1];
      iVar4 = *(int *)(param_1 + 4);
      param_1 = *(QObject **)(iVar4 + 4);
      iVar2 = QStackedWidget::count(*(QStackedWidget **)(iVar4 + 0x104));
      if ((iVar8 < iVar2) && (-1 < iVar8)) {
        QStackedWidget::setCurrentIndex(*(int *)(iVar4 + 0x104));
      }
      break;
    case 7:
      iVar2 = *(int *)param_4[1];
      this = *(QTabWidget **)(*(int *)(param_1 + 4) + 4);
      QTabBar::removeTab(*(QTabBar **)(*(int *)(param_1 + 4) + 0x100),iVar2);
      QTabWidget::setUpLayout(this,false);
                    /* WARNING: Could not recover jumptable at 0x418fb356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)this + 0xcc))(this,iVar2);
      return;
    case 8:
      pQVar5 = *(QWidget **)param_4[2];
      iVar4 = *(int *)param_4[1];
      iVar2 = *(int *)(param_1 + 4);
      iVar8 = *(int *)(iVar2 + 0x104);
      if (iVar8 != 0) {
        QObject::blockSignals(SUB41(iVar8,0));
      }
      pQVar1 = (QWidget *)QStackedWidget::widget(*(QStackedWidget **)(iVar2 + 0x104),iVar4);
      QStackedWidget::removeWidget(*(QStackedWidget **)(iVar2 + 0x104),pQVar1);
      QStackedWidget::insertWidget(*(int *)(iVar2 + 0x104),pQVar5);
      if (iVar8 == 0) {
        return;
      }
      QObject::blockSignals(SUB41(iVar8,0));
      return;
    default:
      goto switchD_418fbcec_default;
    }
    QMetaObject::activate
              (param_1,(QMetaObject *)&QTabWidget::staticMetaObject,0,apvStack_214 + 0x81);
    return;
  }
  if (param_2 == 0xc) {
    puVar7 = (undefined4 *)*param_4;
    if ((param_3 == 5) && (*(int *)param_4[1] == 0)) {
      uVar3 = FUN_4189142c();
      *puVar7 = uVar3;
    }
    else {
      *puVar7 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar7 = (undefined4 *)*param_4;
    puVar6 = (undefined4 *)param_4[1];
    if (((code *)*puVar6 == QTabWidget::currentChanged) && (puVar6[1] == 0)) {
      *puVar7 = 0;
    }
    if (((code *)*puVar6 == QTabWidget::tabCloseRequested) && (puVar6[1] == 0)) {
      *puVar7 = 1;
    }
    if (((code *)*puVar6 == QTabWidget::tabBarClicked) && (puVar6[1] == 0)) {
      *puVar7 = 2;
    }
    if (((code *)*puVar6 == QTabWidget::tabBarDoubleClicked) && (puVar6[1] == 0)) {
      *puVar7 = 3;
    }
  }
switchD_418fbcec_default:
  return;
}

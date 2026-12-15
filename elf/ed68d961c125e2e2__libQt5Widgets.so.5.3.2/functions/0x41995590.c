// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_41995590
// 地址：0x41995590
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41995590(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  QWidget *pQVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  char acStack_24 [8];
  char *pcStack_1c;
  undefined **ppuStack_18;
  char *pcStack_14;
  void *pvStack_10;
  char **ppcStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      pcStack_14 = *(char **)param_4[1];
      ppcStack_c = &pcStack_14;
      pvStack_10 = (void *)0x0;
      ppuStack_18 = &QStackedWidget::staticMetaObject;
      QMetaObject::activate(param_1,(QMetaObject *)&QStackedWidget::staticMetaObject,0,&pvStack_10);
      return;
    case 1:
      pcStack_14 = *(char **)param_4[1];
      ppcStack_c = &pcStack_14;
      pvStack_10 = (void *)0x0;
      ppuStack_18 = &QStackedWidget::staticMetaObject;
      QMetaObject::activate(param_1,(QMetaObject *)&QStackedWidget::staticMetaObject,1,&pvStack_10);
      return;
    case 2:
      QStackedWidget::setCurrentIndex((int)param_1);
      return;
    case 3:
      pQVar3 = *(QWidget **)param_4[1];
      iVar6 = *(int *)(param_1 + 4);
      iVar1 = (**(code **)(**(int **)(iVar6 + 0x124) + 0x54))();
      if (iVar1 == -1) {
        acStack_24[0] = '\x01';
        acStack_24[1] = '\0';
        acStack_24[2] = '\0';
        acStack_24[3] = '\0';
        acStack_24[4] = -9;
        acStack_24[5] = '\0';
        acStack_24[6] = '\0';
        acStack_24[7] = '\0';
        pcStack_1c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qstackedwidget.cpp";
        ppuStack_18 = (undefined **)0x419a907d;
        pcStack_14 = "default";
        QMessageLogger::warning
                  (acStack_24,"QStackedWidget::setCurrentWidget: widget %p not contained in stack",
                   pQVar3);
      }
      else {
        QStackedLayout::setCurrentWidget(*(QStackedLayout **)(iVar6 + 0x124),pQVar3);
      }
      return;
    }
  }
  else if (param_2 == 0xc) {
    puVar5 = (undefined4 *)*param_4;
    if ((param_3 == 3) && (*(int *)param_4[1] == 0)) {
      uVar2 = FUN_4189142c();
      *puVar5 = uVar2;
    }
    else {
      *puVar5 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar5 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QStackedWidget::currentChanged) && (puVar4[1] == 0)) {
      *puVar5 = 0;
    }
    if (((code *)*puVar4 == QStackedWidget::widgetRemoved) && (puVar4[1] == 0)) {
      *puVar5 = 1;
    }
  }
  return;
}

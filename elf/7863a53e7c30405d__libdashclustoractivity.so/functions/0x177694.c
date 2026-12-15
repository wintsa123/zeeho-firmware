// 功能：EasyConnectView：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x177694
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::eventFilter(QObject*, QEvent*) */

undefined4 __thiscall
EasyConnectView::eventFilter(EasyConnectView *this,QObject *param_1,QEvent *param_2)

{
  int iVar1;
  undefined4 uVar2;
  EasyConnectWidget *pEVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  uint *local_2c;
  undefined8 local_28;

  if ((*(int *)(*(int *)(this + 0x20) + 0x20) == 4) && (*(ushort *)(param_2 + 8) - 0xc2 < 3)) {
    QList<QTouchEvent::TouchPoint>::QList
              ((QList<QTouchEvent::TouchPoint> *)&local_2c,(QList *)(param_2 + 0x24));
    if (local_2c[3] - local_2c[2] == 1) {
      if (1 < *local_2c) {
        QList<QTouchEvent::TouchPoint>::detach_helper((int)&local_2c);
      }
      local_28 = QTouchEvent::TouchPoint::pos();
      fVar6 = (float)((ulonglong)local_28 >> 0x20);
      fVar5 = (float)local_28;
      iVar1 = QTouchEvent::TouchPoint::state();
      if (iVar1 == 1) {
        fVar5 = roundf(fVar5);
        fVar6 = roundf(fVar6);
        iVar1 = 0;
        sVar7 = (short)(int)fVar5;
        sVar4 = (short)(int)fVar6;
      }
      else {
        iVar1 = QTouchEvent::TouchPoint::state();
        if (iVar1 == 2) {
          fVar5 = roundf(fVar5);
          fVar6 = roundf(fVar6);
          iVar1 = 1;
          sVar7 = (short)(int)fVar5;
          sVar4 = (short)(int)fVar6;
        }
        else {
          iVar1 = QTouchEvent::TouchPoint::state();
          if (iVar1 != 8) goto LAB_001777b0;
          fVar5 = roundf(fVar5);
          fVar6 = roundf(fVar6);
          iVar1 = 2;
          sVar7 = (short)(int)fVar5;
          sVar4 = (short)(int)fVar6;
        }
      }
      EasyConnectWidget::pointDispatch(*(EasyConnectWidget **)(this + 0x20),sVar7,sVar4,iVar1);
    }
    else {
      if (local_2c[3] - local_2c[2] != 2) {
        QList<QTouchEvent::TouchPoint>::~QList((QList<QTouchEvent::TouchPoint> *)&local_2c);
        goto LAB_001777c6;
      }
      pEVar3 = *(EasyConnectWidget **)(this + 0x20);
      QList<QTouchEvent::TouchPoint>::QList
                ((QList<QTouchEvent::TouchPoint> *)&local_28,(QList *)&local_2c);
      EasyConnectWidget::multiPointsDispatch(pEVar3,(QList<QTouchEvent::TouchPoint> *)&local_28);
      QList<QTouchEvent::TouchPoint>::~QList((QList<QTouchEvent::TouchPoint> *)&local_28);
    }
LAB_001777b0:
    QList<QTouchEvent::TouchPoint>::~QList((QList<QTouchEvent::TouchPoint> *)&local_2c);
    uVar2 = 1;
  }
  else {
LAB_001777c6:
    uVar2 = QObject::eventFilter((QObject *)this,(QEvent *)param_1);
  }
  return uVar2;
}

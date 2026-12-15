// 功能：QApplicationPrivate：发送 SyntheticEnterLeave。
// 名称：sendSyntheticEnterLeave
// 地址：0x418720b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::sendSyntheticEnterLeave(QWidget*) */

QApplicationPrivate * __thiscall
QApplicationPrivate::sendSyntheticEnterLeave(QApplicationPrivate *this,QWidget *param_1)

{
  QApplicationPrivate *pQVar1;
  QPoint *pQVar2;
  QWidget *pQVar3;
  int iVar4;
  undefined1 auStack_98 [8];
  QPoint aQStack_90 [8];
  QWidget aQStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  QMouseEvent aQStack_68 [68];

  if ((param_1 != (QWidget *)0x0) && (-1 < *(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f)) {
    pQVar1 = (QApplicationPrivate *)QWidget::isVisible(param_1);
    if ((pQVar1 == (QApplicationPrivate *)0x0) ||
       ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0xe) << 0x1d) < 0)) {
      pQVar3 = (QWidget *)FUN_4186e0fe(&DAT_41a3a5b8);
      if (param_1 != pQVar3) {
        return (QApplicationPrivate *)pQVar3;
      }
      pQVar1 = (QApplicationPrivate *)0x0;
    }
    else if ((int)((uint)*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x14) + 0xd) <<
                  0x1d) < 0) {
      return pQVar1;
    }
    this = (QApplicationPrivate *)QWidget::mouseGrabber();
    if (((this == (QApplicationPrivate *)0x0) || (param_1 == (QWidget *)this)) &&
       (this = (QApplicationPrivate *)QWidget::window(param_1),
       (*(uint *)(*(int *)(this + 0x14) + 0xc) & 0x40200) == 0)) {
      if (pQVar1 != (QApplicationPrivate *)0x0) {
        pQVar3 = (QWidget *)FUN_4186e0fe(&DAT_41a3a5b8);
        if (pQVar3 == (QWidget *)0x0) {
          return (QApplicationPrivate *)0x0;
        }
        pQVar3 = (QWidget *)QWidget::window(pQVar3);
        if (this != (QApplicationPrivate *)pQVar3) {
          return (QApplicationPrivate *)pQVar3;
        }
      }
      QCursor::pos();
      QWidget::mapFromGlobal(aQStack_90);
      pQVar2 = (QPoint *)
               QWidgetPrivate::childAt_helper
                         (*(QWidgetPrivate **)(this + 4),aQStack_90,
                          SUB41((*(byte *)(*(int *)(param_1 + 0x14) + 0xe) & 7) >> 2,0));
      if (pQVar2 == (QPoint *)0x0) {
        pQVar2 = (QPoint *)this;
      }
      else {
      }
      QWidget::mapFrom(aQStack_88,pQVar2);
      if (((pQVar1 == (QApplicationPrivate *)0x0) || (pQVar2 == (QPoint *)param_1)) ||
         (iVar4 = QWidget::isAncestorOf(param_1,(QWidget *)pQVar2), iVar4 != 0)) {
        if (((*(byte *)(*(int *)(param_1 + 0x14) + 0xe) & 4) != 0) && (DAT_41a3a5d0 == param_1)) {
          DAT_41a3a5d0 = (QWidget *)0x0;
        }
        FUN_41873984(auStack_80,aQStack_88);
        FUN_41873984(auStack_78,aQStack_90);
        FUN_41873984(auStack_70,auStack_98);
        QMouseEvent::QMouseEvent(aQStack_68,5,auStack_80,auStack_78,auStack_70,0,0,0);
        sendMouseEvent((QWidget *)pQVar2,aQStack_68,(QWidget *)pQVar2,(QWidget *)this,&DAT_41a3a5d0,
                       (QPointer *)&DAT_41a3a5b8,true);
        this = (QApplicationPrivate *)QMouseEvent::~QMouseEvent(aQStack_68);
      }
      else {
        this = (QApplicationPrivate *)0x0;
      }
    }
  }
  return this;
}

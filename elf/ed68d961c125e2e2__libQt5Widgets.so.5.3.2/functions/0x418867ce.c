// 功能：QWidgetPrivate：发送 PendingMoveAndResizeEvents。
// 名称：sendPendingMoveAndResizeEvents
// 地址：0x418867ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::sendPendingMoveAndResizeEvents(bool, bool) */

void __thiscall
QWidgetPrivate::sendPendingMoveAndResizeEvents(QWidgetPrivate *this,bool param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QObject *pQVar4;
  int iVar5;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  QMoveEvent aQStack_34 [28];

  pQVar4 = *(QObject **)(this + 4);
  if ((param_2) && (iVar5 = FUN_41876afe(pQVar4), iVar5 != 0)) {
    QWidget::setAttribute(pQVar4,10,1);
  }
  else {
    iVar5 = 0;
  }
  iVar1 = FUN_418739be(pQVar4,0x22);
  if (iVar1 != 0) {
    local_44 = *(undefined4 *)(this + 0xa4);
    uStack_40 = *(undefined4 *)(this + 0xa8);
    local_3c = local_44;
    uStack_38 = uStack_40;
    QMoveEvent::QMoveEvent(aQStack_34,(QPoint *)&local_44,(QPoint *)&local_3c);
    QCoreApplication::sendEvent(pQVar4,(QEvent *)aQStack_34);
    QWidget::setAttribute(pQVar4,0x22,0);
    QMoveEvent::~QMoveEvent(aQStack_34);
  }
  iVar1 = FUN_418739be(pQVar4,0x23);
  if (iVar1 != 0) {
    FUN_41876a52((QSize *)&local_44,this + 0xa4);
    local_3c = 0xffffffff;
    uStack_38 = 0xffffffff;
    QResizeEvent::QResizeEvent((QResizeEvent *)aQStack_34,(QSize *)&local_44,(QSize *)&local_3c);
    QCoreApplication::sendEvent(pQVar4,(QEvent *)aQStack_34);
    QWidget::setAttribute(pQVar4,0x23,0);
    QResizeEvent::~QResizeEvent((QResizeEvent *)aQStack_34);
  }
  if (iVar5 != 0) {
    QWidget::setAttribute(pQVar4,10,0);
  }
  if (param_1) {
    for (iVar1 = 0; iVar2 = FUN_4188ac06(this + 0xc), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      puVar3 = (undefined4 *)FUN_4188ac10(this + 0xc,iVar1);
      iVar2 = FUN_4188a9ce(*puVar3);
      if (iVar2 != 0) {
        sendPendingMoveAndResizeEvents(*(QWidgetPrivate **)(iVar2 + 4),true,SUB41(iVar5,0));
      }
    }
  }
  return;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsWidget::setAttribute、QGraphicsItem::isWidget、QGraphicsItem::parentWidget、QGraphicsWidget::testAttribute、QEvent::QEvent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4198097a
// 地址：0x4198097a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198097a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  QGraphicsItem *this;
  QObject *pQVar3;
  int iVar4;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  pQVar3 = *(QObject **)(param_1 + 0xb4);
  if (pQVar3 != (QObject *)0x0) {
    pQVar3 = pQVar3 + -8;
  }
  uVar1 = -((int)((uint)*(ushort *)(param_1 + 0xd8) << 0x1e) >> 0x1f);
  if ((param_2 == 1) != uVar1) {
    iStack_24 = param_2;
    uStack_20 = param_3;
    uStack_1c = param_4;
    QGraphicsWidget::setAttribute(pQVar3,0x38,(uint)(param_2 == 1),uVar1,param_1);
    iVar4 = 0;
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x44);
      if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar4) break;
      this = *(QGraphicsItem **)(iVar2 + (*(int *)(iVar2 + 8) + iVar4) * 4 + 0x10);
      iVar2 = QGraphicsItem::isWidget(this);
      if (iVar2 != 0) {
        if (this != (QGraphicsItem *)0x0) {
          this = this + -8;
        }
        iVar2 = QGraphicsItem::parentWidget(this + 8);
        if ((iVar2 != 0) && (iVar2 = QGraphicsWidget::testAttribute(this,0x39), iVar2 == 0)) {
          FUN_4198097a(*(undefined4 *)(this + 0xc),param_2);
        }
      }
      iVar4 = iVar4 + 1;
    }
    QEvent::QEvent((QEvent *)&iStack_24,0x5a);
    QCoreApplication::sendEvent(pQVar3,(QEvent *)&iStack_24);
    QEvent::~QEvent((QEvent *)&iStack_24);
  }
  return;
}

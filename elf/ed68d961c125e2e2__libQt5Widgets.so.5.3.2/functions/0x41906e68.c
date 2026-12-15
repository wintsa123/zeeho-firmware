// 功能：实现 doMove：复制、移动或整理数据；调用 QWidgetResizeHandler::doMove、QCursor::pos、QWidget::mapFromGlobal、QCursor::QCursor、QWidget::grabMouse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：doMove
// 地址：0x41906e68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::doMove() */

void __thiscall QWidgetResizeHandler::doMove(QWidgetResizeHandler *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QCursor *pQVar4;
  int local_28;
  undefined4 uStack_24;
  QCursor aQStack_20 [12];

  if ((int)((uint)(byte)this[0x30] << 0x1a) < 0) {
    this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] | 2);
    *(undefined4 *)(this + 0x20) = 9;
    QCursor::pos();
    QWidget::mapFromGlobal((QPoint *)&local_28);
    pQVar4 = *(QCursor **)(this + 8);
    *(int *)(this + 0x10) = local_28;
    *(undefined4 *)(this + 0x14) = uStack_24;
    iVar1 = *(int *)(pQVar4 + 0x14);
    iVar2 = *(int *)(iVar1 + 0x14);
    iVar3 = *(int *)(iVar1 + 0x1c);
    *(int *)(this + 0x18) = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) - local_28;
    *(int *)(this + 0x1c) = (iVar3 - iVar2) - *(int *)(this + 0x14);
    QCursor::QCursor(aQStack_20,9);
    QWidget::grabMouse(pQVar4);
    QCursor::~QCursor(aQStack_20);
    QWidget::grabKeyboard(*(QWidget **)(this + 8));
  }
  return;
}

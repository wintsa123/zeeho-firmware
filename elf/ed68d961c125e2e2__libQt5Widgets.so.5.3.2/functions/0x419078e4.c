// 功能：实现 doResize：处理相关业务逻辑；调用 QWidgetResizeHandler::doResize、QCursor::pos、QWidget::mapFromGlobal、setMouseCursor、QWidget::cursor，操作全局量 DAT_41a3a630、DAT_41a3a631，根据条件分支处理，读写参数对象字段。
// 名称：doResize
// 地址：0x419078e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::doResize() */

void __thiscall QWidgetResizeHandler::doResize(QWidgetResizeHandler *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QCursor *pQVar6;
  int local_28;
  undefined4 uStack_24;
  QCursor aQStack_20 [12];

  if ((int)((uint)(byte)this[0x30] << 0x1d) < 0) {
    this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] | 2);
    QCursor::pos();
    QWidget::mapFromGlobal((QPoint *)&local_28);
    *(int *)(this + 0x10) = local_28;
    *(undefined4 *)(this + 0x14) = uStack_24;
    iVar3 = *(int *)(*(int *)(this + 8) + 0x14);
    iVar2 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
    iVar5 = *(int *)(iVar3 + 0x1c);
    iVar4 = *(int *)(iVar3 + 0x14);
    iVar3 = ((iVar5 - iVar4) + 1) / 2;
    if (local_28 < (iVar2 + 1) / 2) {
      if (*(int *)(this + 0x14) < iVar3) {
        uVar1 = 1;
      }
      else {
        uVar1 = 3;
      }
    }
    else if (*(int *)(this + 0x14) < iVar3) {
      uVar1 = 4;
    }
    else {
      uVar1 = 2;
    }
    *(undefined4 *)(this + 0x20) = uVar1;
    *(int *)(this + 0x18) = iVar2 - local_28;
    *(int *)(this + 0x1c) = (iVar5 - iVar4) - *(int *)(this + 0x14);
    setMouseCursor(this,*(undefined4 *)(this + 0x20));
    pQVar6 = *(QCursor **)(this + 8);
    QWidget::cursor();
    QWidget::grabMouse(pQVar6);
    QCursor::~QCursor(aQStack_20);
    QWidget::grabKeyboard(*(QWidget **)(this + 8));
    DAT_41a3a630 = 0;
    DAT_41a3a631 = 0;
  }
  return;
}

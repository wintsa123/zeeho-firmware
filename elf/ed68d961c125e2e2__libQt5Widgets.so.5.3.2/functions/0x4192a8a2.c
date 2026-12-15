// 功能：QHeaderView：设置 Offset。
// 名称：setOffset
// 地址：0x4192a8a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setOffset(int) */

void __thiscall QHeaderView::setOffset(QHeaderView *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QWidget *this_00;

  iVar3 = *(int *)(this + 4);
  iVar5 = *(int *)(iVar3 + 0x2a0);
  if (iVar5 != param_1) {
    iVar4 = iVar5 - param_1;
    this_00 = *(QWidget **)(iVar3 + 0x150);
    *(int *)(iVar3 + 0x2a0) = param_1;
    if (*(int *)(iVar3 + 0x2a4) == 1) {
      iVar1 = QWidget::layoutDirection();
      iVar2 = 0;
      if (iVar1 == 1) {
        iVar5 = param_1 - iVar5;
      }
      else {
        iVar5 = iVar4;
      }
    }
    else {
      iVar5 = 0;
      iVar2 = iVar4;
    }
    QWidget::scroll(this_00,iVar5,iVar2);
    if ((*(int *)(iVar3 + 0x29c) == 1) && (*(char *)(iVar3 + 0x2fc) == '\0')) {
      QCursor::pos();
      if (*(int *)(iVar3 + 0x2a4) == 1) {
        this = this + iVar4;
      }
      else {
        param_1 = param_1 + iVar4;
      }
      QCursor::setPos((int)this,param_1);
      *(int *)(iVar3 + 0x2e0) = *(int *)(iVar3 + 0x2e0) + iVar4;
      *(int *)(iVar3 + 0x2dc) = iVar4 + *(int *)(iVar3 + 0x2dc);
    }
  }
  return;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPlainTextEdit::cursorRect、QWidgetTextControl::textCursor、QTextCursor::position、FUN_4191561e、QTextCursor::~QTextCursor，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191588c
// 地址：0x4191588c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191588c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QAbstractSlider *this;
  int iVar5;
  QTextCursor aQStack_34 [4];
  int local_30;
  int local_2c;
  int iStack_28;
  int local_24;

  iVar3 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  iVar4 = *(int *)(iVar3 + 0x18);
  iVar2 = *(int *)(iVar3 + 0x10);
  iVar5 = *(int *)(iVar3 + 0x1c);
  iVar3 = *(int *)(iVar3 + 0x14);
  QPlainTextEdit::cursorRect();
  if ((local_2c < 0) || (iVar5 - iVar3 < local_24)) {
    QWidgetTextControl::textCursor();
    uVar1 = QTextCursor::position();
    FUN_4191561e(param_1,uVar1,param_2,0);
    QTextCursor::~QTextCursor(aQStack_34);
  }
  iVar3 = QWidget::layoutDirection();
  if ((local_30 < 0) || (iVar4 - iVar2 < iStack_28)) {
    FUN_4191774c(param_1);
    this = *(QAbstractSlider **)(param_1 + 0x130);
    if (iVar3 == 1) {
      QAbstractSlider::maximum(this);
    }
    QAbstractSlider::setValue((int)this);
  }
  return;
}

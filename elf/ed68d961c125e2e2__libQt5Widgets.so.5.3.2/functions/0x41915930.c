// 功能：QPlainTextEdit：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41915930
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QPlainTextEdit::mouseReleaseEvent(QPlainTextEdit *this,QMouseEvent *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QWidget *this_00;
  undefined1 auStack_30 [8];
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;

  iVar4 = *(int *)(this + 4);
  FUN_41917798(iVar4);
  if (*(int *)(iVar4 + 0x194) != 0) {
    QBasicTimer::stop();
    FUN_4191588c(iVar4,0);
  }
  local_28 = isReadOnly(this);
  if (local_28 == 0) {
    iVar3 = *(int *)(this + 0x14);
    local_20 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
    iStack_1c = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
    iStack_24 = local_28;
    FUN_4187399e(auStack_30,param_1 + 0x14);
    iVar3 = QRect::contains((QPoint *)&local_28,SUB41(auStack_30,0));
    if ((iVar3 != 0) && (*(int *)(param_1 + 0x2c) == 1)) {
      bVar1 = *(byte *)(iVar4 + 0x1a8);
      this_00 = *(QWidget **)(iVar4 + 4);
      iVar3 = QApplication::autoSipEnabled();
      if (iVar3 != 0) {
        piVar2 = (int *)QWidget::style(this_00);
        iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x60,0,0,0);
        if ((-1 < (int)((uint)bVar1 << 0x1b)) || (iVar3 == 1)) {
          QGuiApplication::inputMethod();
          QInputMethod::show();
        }
      }
    }
  }
  *(byte *)(iVar4 + 0x1a8) = *(byte *)(iVar4 + 0x1a8) & 0xef;
  return;
}

// 功能：QTabWidget：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418faf3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::keyPressEvent(QKeyEvent*) */

void __thiscall QTabWidget::keyPressEvent(QTabWidget *this,QKeyEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(param_1 + 0x18) + 0xfeffffffU < 2) {
    iVar6 = *(int *)(this + 4);
    iVar1 = count();
    if ((1 < iVar1) && (iVar1 = QKeyEvent::modifiers(), iVar1 << 5 < 0)) {
      iVar1 = QTabBar::count(*(QTabBar **)(iVar6 + 0x100));
      iVar2 = currentIndex();
      if ((*(int *)(param_1 + 0x18) == 0x1000002) ||
         (iVar3 = QKeyEvent::modifiers(), iVar3 << 6 < 0)) {
        iVar3 = -1;
      }
      else {
        iVar3 = 1;
      }
      iVar5 = 0;
      do {
        if (iVar1 <= iVar5) {
LAB_418fafb8:
          iVar1 = QApplication::focusWidget();
          if (iVar1 == 0) {
            QWidget::setFocus(*(QWidget **)(iVar6 + 0x100),7);
            return;
          }
          return;
        }
        iVar2 = iVar2 + iVar3;
        if (iVar2 < 0) {
          iVar2 = count();
          iVar2 = iVar2 + -1;
        }
        else if (iVar1 <= iVar2) {
          iVar2 = 0;
        }
        iVar4 = QTabBar::isTabEnabled(*(int *)(iVar6 + 0x100));
        if (iVar4 != 0) {
          setCurrentIndex((int)this);
          goto LAB_418fafb8;
        }
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
  return;
}

// 功能：QWidget：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x41887d40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::keyPressEvent(QKeyEvent*) */

void __thiscall QWidget::keyPressEvent(QWidget *this,QKeyEvent *param_1)

{
  if ((*(char *)(*(int *)(this + 0x14) + 8) == '\t') && (*(int *)(param_1 + 0x18) == 0x1000000)) {
    param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
    close(this);
    return;
  }
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
  return;
}

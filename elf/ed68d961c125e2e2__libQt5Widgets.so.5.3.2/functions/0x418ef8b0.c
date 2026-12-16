// 功能：QMenuBar：处理定时器事件。
// 名称：timerEvent
// 地址：0x418ef8b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::timerEvent(QTimerEvent*) */

void __thiscall QMenuBar::timerEvent(QMenuBar *this,QTimerEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(param_1 + 0xc) == *(int *)(iVar1 + 0x164)) {
    QBasicTimer::stop();
    FUN_418ee438(iVar1,0,0);
  }
  QObject::timerEvent((QTimerEvent *)this);
  return;
}

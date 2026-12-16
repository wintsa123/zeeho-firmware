// 功能：QAbstractButton：处理定时器事件。
// 名称：timerEvent
// 地址：0x418bfbe4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::timerEvent(QTimerEvent*) */

void __thiscall QAbstractButton::timerEvent(QAbstractButton *this,QTimerEvent *param_1)

{
  int iVar1;
  int iVar2;
  QAbstractButton *pQStack_18;
  QTimerEvent *pQStack_14;

  iVar2 = *(int *)(this + 4);
  pQStack_18 = this;
  pQStack_14 = param_1;
  if (*(int *)(param_1 + 0xc) == *(int *)(iVar2 + 0x118)) {
    QBasicTimer::start(iVar2 + 0x118,*(QObject **)(iVar2 + 0x124));
    if ((int)((uint)*(byte *)(iVar2 + 0x110) << 0x1b) < 0) {
      FUN_418c017c(&pQStack_18,this);
      (**(code **)(*(int *)this + 0xd0))(this);
      iVar1 = FUN_4186e0fe(&pQStack_18);
      if (iVar1 != 0) {
        FUN_418bf474(iVar2);
        iVar1 = FUN_4186e0fe(&pQStack_18);
        if (iVar1 != 0) {
          FUN_418bf308(iVar2);
          iVar1 = FUN_4186e0fe(&pQStack_18);
          if (iVar1 != 0) {
            FUN_418bf362(iVar2);
          }
        }
      }
      FUN_4186e0e4(&pQStack_18);
    }
  }
  else if (*(int *)(param_1 + 0xc) == *(int *)(iVar2 + 0x11c)) {
    QBasicTimer::stop();
    FUN_418bfa76(iVar2);
  }
  return;
}

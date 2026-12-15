// 功能：QMovie：设置 Paused。
// 名称：setPaused
// 地址：0x41afdffa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::setPaused(bool) */

void __thiscall QMovie::setPaused(QMovie *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (param_1) {
    if (*(int *)(iVar1 + 0x48) != 0) {
      *(undefined4 *)(iVar1 + 0x48) = 1;
      stateChanged(*(QMovie **)(iVar1 + 4));
      QTimer::stop();
      return;
    }
  }
  else if (*(int *)(iVar1 + 0x48) != 2) {
    *(undefined4 *)(iVar1 + 0x48) = 2;
    stateChanged(*(QMovie **)(iVar1 + 4));
    nextFrameDelay(this);
    QTimer::start(iVar1 + 0xa0);
    return;
  }
  return;
}

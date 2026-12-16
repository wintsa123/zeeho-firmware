// 功能：QTimeLine：处理定时器事件。
// 名称：timerEvent
// 地址：0x415146c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::timerEvent(QTimerEvent*) */

void __thiscall QTimeLine::timerEvent(QTimeLine *this,QTimerEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x74) != *(int *)(param_1 + 0xc)) {
    param_1[10] = (QTimerEvent)((byte)param_1[10] & 0xfb);
    return;
  }
  param_1[10] = (QTimerEvent)((byte)param_1[10] | 4);
  iVar3 = *(int *)(iVar2 + 0x54);
  if (*(int *)(iVar2 + 0x78) == 0) {
    iVar1 = QElapsedTimer::elapsed((QElapsedTimer *)(iVar2 + 0x40));
  }
  else {
    iVar1 = QElapsedTimer::elapsed((QElapsedTimer *)(iVar2 + 0x40));
    iVar1 = -iVar1;
  }
  FUN_41514466(iVar2,iVar3 + iVar1);
  return;
}

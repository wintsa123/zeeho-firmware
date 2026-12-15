// 功能：QWidgetTextControl：处理定时器事件。
// 名称：timerEvent
// 地址：0x4190a46c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::timerEvent(QTimerEvent*) */

void QWidgetTextControl::timerEvent(QTimerEvent *param_1)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  byte bVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(in_r1 + 0xc) == *(int *)(iVar4 + 0x60)) {
    *(byte *)(iVar4 + 0x44) = *(byte *)(iVar4 + 0x44) ^ 1;
    iVar1 = QTextCursor::hasSelection();
    if (iVar1 != 0) {
      piVar2 = (int *)QApplication::style();
      iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x1c,0,0,0);
      if (iVar1 == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = *(byte *)(iVar4 + 0x44) & 1;
      }
      *(byte *)(iVar4 + 0x44) = bVar3;
    }
    FUN_4190a3f0(iVar4);
    return;
  }
  if (*(int *)(in_r1 + 0xc) == *(int *)(iVar4 + 100)) {
    QBasicTimer::stop();
    return;
  }
  return;
}

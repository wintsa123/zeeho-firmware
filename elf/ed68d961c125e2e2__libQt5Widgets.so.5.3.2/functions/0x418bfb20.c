// 功能：QAbstractButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418bfb20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QAbstractButton::mouseReleaseEvent(QAbstractButton *this,QMouseEvent *param_1)

{
  int iVar1;
  QMouseEvent QVar2;
  int iVar3;
  code *pcVar4;
  QAbstractButton *pQStack_20;
  QMouseEvent *pQStack_1c;

  iVar3 = *(int *)(this + 4);
  *(byte *)(iVar3 + 0x110) = *(byte *)(iVar3 + 0x110) & 0xbf;
  if (*(int *)(param_1 + 0x2c) == 1) {
    pQStack_20 = this;
    pQStack_1c = param_1;
    if ((*(byte *)(iVar3 + 0x110) & 0x10) == 0) {
      FUN_418bee28(iVar3);
    }
    else {
      pcVar4 = *(code **)(*(int *)this + 200);
      FUN_4187399e(&pQStack_20,param_1 + 0x14);
      iVar1 = (*pcVar4)(this,&pQStack_20);
      if (iVar1 != 0) {
        QBasicTimer::stop();
        FUN_418bfa76(iVar3);
        QVar2 = (QMouseEvent)((byte)param_1[10] | 4);
        goto LAB_418bfb42;
      }
      setDown(this,false);
    }
    QVar2 = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  else {
    QVar2 = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
LAB_418bfb42:
  param_1[10] = QVar2;
  return;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::windowState、QWindow::windowState、FUN_41894718、QWindowStateChangeEvent::QWindowStateChangeEvent、QCoreApplication::sendSpontaneousEvent，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41895434
// 地址：0x41895434
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41895434(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  QEvent aQStack_24 [20];

  uVar5 = *(uint *)(param_2 + 0xc);
  uVar2 = QWidget::windowState(*(QWidget **)(param_1 + 0x14));
  if ((int)(uVar2 << 0x1c) < 0) {
    uVar5 = uVar5 | 8;
  }
  uVar3 = QWindow::windowState();
  switch(uVar3) {
  case 0:
    uVar2 = uVar2 & 0xfffffff8;
    break;
  case 1:
    uVar2 = uVar2 | 1;
    break;
  case 2:
    FUN_41894718(param_1);
    uVar2 = uVar2 & 0xfffffffa | 2;
    break;
  case 4:
    FUN_41894718(param_1);
    uVar2 = uVar2 & 0xfffffffe | 4;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
  bVar1 = *(byte *)(iVar4 + 0xc);
  if ((bVar1 & 0xf) != uVar2) {
    *(byte *)(iVar4 + 0xc) = bVar1 & 0xf0 | (byte)uVar2 & 0xf;
    QWindowStateChangeEvent::QWindowStateChangeEvent((QWindowStateChangeEvent *)aQStack_24,uVar5,0);
    QCoreApplication::sendSpontaneousEvent(*(QObject **)(param_1 + 0x14),aQStack_24);
    QWindowStateChangeEvent::~QWindowStateChangeEvent((QWindowStateChangeEvent *)aQStack_24);
  }
  return;
}

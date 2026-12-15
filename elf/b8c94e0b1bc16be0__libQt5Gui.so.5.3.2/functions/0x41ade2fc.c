// 功能：QSimpleDrag：启动 Drag。
// 名称：startDrag
// 地址：0x41ade2fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSimpleDrag::startDrag() */

void __thiscall QSimpleDrag::startDrag(QSimpleDrag *this)

{
  QSimpleDrag QVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QCursor aQStack_38 [8];
  QCursor aQStack_30 [24];

  QBasicDrag::startDrag((QBasicDrag *)this);
  QCursor::pos(aQStack_30);
  iVar2 = FUN_41adde34(aQStack_30);
  *(int *)(this + 0x28) = iVar2;
  if (iVar2 == 0) {
    this[0x1c] = (QSimpleDrag)0x0;
    uVar3 = 0;
  }
  else {
    uVar3 = QDrag::mimeData(*(QDrag **)(this + 0x20));
    QCursor::pos(aQStack_38);
    uVar4 = QDrag::supportedActions(*(QDrag **)(this + 0x20));
    QWindowSystemInterface::handleDrag(aQStack_30,iVar2,uVar3,aQStack_38,uVar4);
    QVar1 = (QSimpleDrag)QPlatformDropQtResponse::isAccepted((QPlatformDropQtResponse *)aQStack_30);
    this[0x1c] = QVar1;
    uVar3 = QPlatformDropQtResponse::acceptedAction((QPlatformDropQtResponse *)aQStack_30);
  }
  QBasicDrag::updateCursor((QBasicDrag *)this,uVar3);
  *(undefined4 *)(this + 0x18) = 0;
  return;
}

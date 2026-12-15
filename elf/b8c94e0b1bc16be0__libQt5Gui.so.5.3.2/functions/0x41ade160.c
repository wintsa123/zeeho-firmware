// 功能：QBasicDrag：启动 Drag。
// 名称：startDrag
// 地址：0x41ade160
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::startDrag() */

void __thiscall QBasicDrag::startDrag(QBasicDrag *this)

{
  void *pvVar1;
  undefined4 uVar2;
  QPixmap aQStack_28 [24];

  if (*(int *)(this + 0x24) == 0) {
    pvVar1 = operator_new(0x38);
    FUN_41addc48();
    *(void **)(this + 0x24) = pvVar1;
  }
  uVar2 = *(undefined4 *)(this + 0x24);
  QDrag::pixmap();
  FUN_41addd70(uVar2,aQStack_28);
  QPixmap::~QPixmap(aQStack_28);
  uVar2 = *(undefined4 *)(this + 0x24);
  QDrag::hotSpot();
  FUN_41addd76(uVar2,aQStack_28);
  FUN_41addd82(*(undefined4 *)(this + 0x24));
  QWindow::setVisible(*(QWindow **)(this + 0x24),true);
  enableEventFilter(this);
  return;
}

// 功能：QGestureEvent：判断是否为 Accepted。
// 名称：isAccepted
// 地址：0x4188c32a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::isAccepted(QGesture*) const */

undefined1 __thiscall QGestureEvent::isAccepted(QGestureEvent *this,QGesture *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_c;

  if (param_1 == (QGesture *)0x0) {
    return 0;
  }
  uStack_c = QGesture::gestureType(param_1);
  iVar2 = FUN_4188cc32(*(undefined4 *)(this + 0x14),&uStack_c);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined1 *)(iVar2 + 0x10);
  }
  return uVar1;
}

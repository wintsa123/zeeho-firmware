// 功能：TouchPoint：设置 LastPos。
// 名称：setLastPos
// 地址：0x41ae999e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setLastPos(QPointF const&) */

void __thiscall QTouchEvent::TouchPoint::setLastPos(TouchPoint *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  iVar2 = *(int *)this;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 100) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x68) = uVar1;
  return;
}

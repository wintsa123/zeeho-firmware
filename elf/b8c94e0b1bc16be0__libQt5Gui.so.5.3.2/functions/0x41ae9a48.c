// 功能：TouchPoint：设置 SceneRect。
// 名称：setSceneRect
// 地址：0x41ae9a48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setSceneRect(QRectF const&) */

void __thiscall QTouchEvent::TouchPoint::setSceneRect(TouchPoint *this,QRectF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)this;
  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x20) = uVar1;
  *(undefined4 *)(iVar4 + 0x24) = uVar2;
  *(undefined4 *)(iVar4 + 0x28) = uVar3;
  return;
}

// 功能：TouchPoint：设置 Pressure。
// 名称：setPressure
// 地址：0x41ae9a8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setPressure(float) */

void __thiscall QTouchEvent::TouchPoint::setPressure(TouchPoint *this,float param_1)

{
  undefined4 uVar1;

  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  *(float *)(*(int *)this + 0x84) = param_1;
  return;
}

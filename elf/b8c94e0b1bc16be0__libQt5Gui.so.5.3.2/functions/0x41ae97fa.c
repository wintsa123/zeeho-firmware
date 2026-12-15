// 功能：析构 TouchPoint 对象。
// 名称：~TouchPoint
// 地址：0x41ae97fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::~TouchPoint() */

TouchPoint * __thiscall QTouchEvent::TouchPoint::~TouchPoint(TouchPoint *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41ad9e1c((int)pvVar2 + 0x94);
    operator_delete(pvVar2);
  }
  return this;
}

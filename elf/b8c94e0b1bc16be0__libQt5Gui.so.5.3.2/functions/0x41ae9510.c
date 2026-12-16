// 功能：构造 QScreenOrientationChangeEvent 对象。
// 名称：QScreenOrientationChangeEvent
// 地址：0x41ae9510
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreenOrientationChangeEvent::QScreenOrientationChangeEvent(QScreen*, Qt::ScreenOrientation) */

QScreenOrientationChangeEvent * __thiscall
QScreenOrientationChangeEvent::QScreenOrientationChangeEvent
          (QScreenOrientationChangeEvent *this,undefined4 param_1,undefined4 param_3,
          undefined4 param_4)

{
  QEvent::QEvent((QEvent *)this,0xd0,param_3,param_4,param_4);
  *(undefined4 *)(this + 0xc) = param_1;
  *(undefined4 *)(this + 0x10) = param_3;
  *(undefined ***)this = &PTR__QScreenOrientationChangeEvent_41bf15d4;
  return this;
}

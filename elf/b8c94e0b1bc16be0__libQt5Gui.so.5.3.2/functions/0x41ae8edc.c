// 功能：构造 QDropEvent 对象。
// 名称：QDropEvent
// 地址：0x41ae8edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDropEvent::QDropEvent(QPointF const&, QFlags<Qt::DropAction>, QMimeData const*,
   QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>, QEvent::Type) */

QDropEvent * __thiscall
QDropEvent::QDropEvent
          (QDropEvent *this,undefined4 *param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;

  QEvent::QEvent((QEvent *)this,param_7);
  uVar1 = *param_1;
  uVar3 = param_1[1];
  *(undefined ***)this = &PTR__QDropEvent_41bf1514;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar3;
  *(undefined4 *)(this + 0x1c) = param_3;
  *(undefined4 *)(this + 0x14) = param_5;
  *(undefined4 *)(this + 0x18) = param_6;
  *(undefined4 *)(this + 0x28) = param_4;
  piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x2c))();
  uVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,*(undefined4 *)(this + 0x1c),param_6);
  this[10] = (QDropEvent)((byte)this[10] & 0xfb);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x24) = uVar1;
  return this;
}

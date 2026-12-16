// 功能：构造 QFlickGesture 对象。
// 名称：QFlickGesture
// 地址：0x4198ccb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFlickGesture::QFlickGesture(QObject*, Qt::MouseButton, QObject*) */

QFlickGesture * __thiscall
QFlickGesture::QFlickGesture
          (QFlickGesture *this,QObject *param_1,undefined4 param_3,QObject *param_4)

{
  QGesturePrivate *pQVar1;
  int iVar2;
  undefined4 uVar3;

  pQVar1 = operator_new(0x70);
  FUN_4198cc36();
  QGesture::QGesture((QGesture *)this,pQVar1,param_4);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a33bd8;
  *(QFlickGesture **)(iVar2 + 4) = this;
  FUN_4186e10c(iVar2 + 0x5c,param_1);
  if ((param_1 == (QObject *)0x0) || (iVar2 = QScroller::hasScroller(param_1), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = QScroller::scroller(param_1);
  }
  iVar2 = *(int *)(this + 4);
  *(undefined4 *)(iVar2 + 100) = uVar3;
  *(undefined4 *)(iVar2 + 0x68) = param_3;
  return this;
}

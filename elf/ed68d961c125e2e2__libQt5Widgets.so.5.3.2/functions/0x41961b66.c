// 功能：析构 QGraphicsItemAnimation 对象。
// 名称：~QGraphicsItemAnimation
// 地址：0x41961b66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::~QGraphicsItemAnimation() */

QGraphicsItemAnimation * __thiscall
QGraphicsItemAnimation::~QGraphicsItemAnimation(QGraphicsItemAnimation *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 8);
  *(undefined ***)this = &PTR_metaObject_41a33818;
  if (pvVar1 != (void *)0x0) {
    FUN_419625e0((int)pvVar1 + 0x54);
    FUN_419625e0((int)pvVar1 + 0x50);
    FUN_419625e0((int)pvVar1 + 0x4c);
    FUN_419625e0((int)pvVar1 + 0x48);
    FUN_419625e0((int)pvVar1 + 0x44);
    FUN_419625e0((int)pvVar1 + 0x40);
    FUN_419625e0((int)pvVar1 + 0x3c);
    FUN_419625e0((int)pvVar1 + 0x38);
    FUN_419625e0((int)pvVar1 + 0x34);
    FUN_4186e0e4((int)pvVar1 + 4);
    operator_delete(pvVar1);
  }
  QObject::~QObject((QObject *)this);
  return this;
}

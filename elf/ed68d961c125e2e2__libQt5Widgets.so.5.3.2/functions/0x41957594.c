// 功能：QGraphicsItemPrivate：设置 TransformHelper。
// 名称：setTransformHelper
// 地址：0x41957594
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::setTransformHelper(QTransform const&) */

void __thiscall
QGraphicsItemPrivate::setTransformHelper(QGraphicsItemPrivate *this,QTransform *param_1)

{
  QGraphicsItem::prepareGeometryChange(*(QGraphicsItem **)(this + 0xb4));
  QTransform::operator=(*(QTransform **)(this + 0x48),param_1);
  this[0xaa] = (QGraphicsItemPrivate)((byte)this[0xaa] | 0x10);
                    /* WARNING: Could not recover jumptable at 0x419575c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}

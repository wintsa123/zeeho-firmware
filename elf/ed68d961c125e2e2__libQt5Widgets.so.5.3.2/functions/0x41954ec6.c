// 功能：实现 effectiveOpacity：处理相关业务逻辑；调用 QGraphicsItem::effectiveOpacity、FUN_4195f9bc，根据条件分支处理，返回处理结果。
// 名称：effectiveOpacity
// 地址：0x41954ec6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::effectiveOpacity() const */

void __thiscall QGraphicsItem::effectiveOpacity(QGraphicsItem *this)

{
  if ((*(int *)(*(int *)(this + 4) + 0x40) == 0) || (*(float *)(*(int *)(this + 4) + 0x38) == 0.0))
  {
    return;
  }
  FUN_4195f9bc();
  return;
}

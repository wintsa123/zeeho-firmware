// 功能：实现 windowFrameGeometry：处理相关业务逻辑；调用 QGraphicsWidget::windowFrameGeometry、QGraphicsLayoutItem::geometry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：windowFrameGeometry
// 地址：0x4197d54c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::windowFrameGeometry() const */

float __thiscall QGraphicsWidget::windowFrameGeometry(QGraphicsWidget *this)

{
  int iVar1;
  float fVar2;

  iVar1 = *(int *)(this + 0xc);
  if (*(int *)(iVar1 + 0xf4) == 0) {
    fVar2 = (float)QGraphicsLayoutItem::geometry((QGraphicsLayoutItem *)(this + 0x10));
    return fVar2;
  }
  fVar2 = (float)QGraphicsLayoutItem::geometry((QGraphicsLayoutItem *)(this + 0x10));
  return fVar2 - **(float **)(iVar1 + 0xf4);
}

// 功能：实现 scale：处理相关业务逻辑；调用 QGraphicsItem::scale，根据条件分支处理，返回处理结果。
// 名称：scale
// 地址：0x419552bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::scale() const */

undefined4 __thiscall QGraphicsItem::scale(QGraphicsItem *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x48) == 0) {
    return 0x3f800000;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x48) + 0x2c);
}

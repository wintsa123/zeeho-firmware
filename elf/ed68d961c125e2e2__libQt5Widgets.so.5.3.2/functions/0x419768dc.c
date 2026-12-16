// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x58) 的值。
// 名称：zScale
// 地址：0x419768dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScale::zScale() const */

undefined4 __thiscall QGraphicsScale::zScale(QGraphicsScale *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x58);
}

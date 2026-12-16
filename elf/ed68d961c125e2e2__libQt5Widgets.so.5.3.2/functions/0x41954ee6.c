// 功能：QGraphicsItemPrivate：更新 ChildWithGraphicsEffectFlagRecursively。
// 名称：updateChildWithGraphicsEffectFlagRecursively
// 地址：0x41954ee6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::updateChildWithGraphicsEffectFlagRecursively() */

void __thiscall
QGraphicsItemPrivate::updateChildWithGraphicsEffectFlagRecursively(QGraphicsItemPrivate *this)

{
  while( true ) {
    if ((int)((uint)(byte)this[0xad] << 0x1f) < 0) {
      return;
    }
    this[0xad] = (QGraphicsItemPrivate)((byte)this[0xad] | 1);
    if (*(int *)(this + 0x40) == 0) break;
    this = *(QGraphicsItemPrivate **)(*(int *)(this + 0x40) + 4);
    if (this == (QGraphicsItemPrivate *)0x0) {
      return;
    }
  }
  return;
}

// 功能：实现 invalidateParentGraphicsEffectsRecursively：处理相关业务逻辑；调用 QGraphicsItemPrivate::invalidateParentGraphicsEffectsRecursively、FUN_4198ed1c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：invalidateParentGraphicsEffectsRecursively
// 地址：0x419553a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::invalidateParentGraphicsEffectsRecursively() */

void __thiscall
QGraphicsItemPrivate::invalidateParentGraphicsEffectsRecursively(QGraphicsItemPrivate *this)

{
  do {
    if ((*(int *)(this + 0x4c) != 0) &&
       (this[0xab] = (QGraphicsItemPrivate)((byte)this[0xab] | 0x80),
       -1 < (int)((uint)(byte)this[0xac] << 0x1a))) {
      FUN_4198ed1c(*(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x4c) + 4) + 0x40) + 4),2);
    }
  } while ((*(int *)(this + 0x40) != 0) &&
          (this = *(QGraphicsItemPrivate **)(*(int *)(this + 0x40) + 4),
          this != (QGraphicsItemPrivate *)0x0));
  return;
}

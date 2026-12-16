// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x48) 的值。
// 名称：sizePolicy
// 地址：0x4198893c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchor::sizePolicy() const */

undefined4 __thiscall QGraphicsAnchor::sizePolicy(QGraphicsAnchor *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x48);
}

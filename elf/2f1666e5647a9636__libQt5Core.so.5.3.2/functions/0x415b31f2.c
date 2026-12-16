// 功能：返回表达式 (*(uint *)(this + 0x10) & 3) >> 1 的值。
// 名称：canReverseIterate
// 地址：0x415b31f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialIterable::canReverseIterate() const */

uint __thiscall QSequentialIterable::canReverseIterate(QSequentialIterable *this)

{
  return (*(uint *)(this + 0x10) & 3) >> 1;
}

// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：boundingRect
// 地址：0x16f214
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GraphicsRoundRect::boundingRect() const */

undefined4 __thiscall GraphicsRoundRect::boundingRect(GraphicsRoundRect *this)

{
  return *(undefined4 *)(this + 8);
}

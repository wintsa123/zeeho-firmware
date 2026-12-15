// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：boundingRect
// 地址：0x16ee8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BatteryItem::boundingRect() const */

undefined4 __thiscall BatteryItem::boundingRect(BatteryItem *this)

{
  return *(undefined4 *)(this + 0x14);
}

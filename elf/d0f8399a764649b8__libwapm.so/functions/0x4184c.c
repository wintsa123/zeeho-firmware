// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：GetUnsignedItem
// 地址：0x4184c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListItem::GetUnsignedItem() const */

undefined4 __thiscall webrtc::ListItem::GetUnsignedItem(ListItem *this)

{
  return *(undefined4 *)(this + 0x10);
}

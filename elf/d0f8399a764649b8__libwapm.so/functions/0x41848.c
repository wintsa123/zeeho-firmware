// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：GetItem
// 地址：0x41848
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListItem::GetItem() const */

undefined4 __thiscall webrtc::ListItem::GetItem(ListItem *this)

{
  return *(undefined4 *)(this + 0xc);
}

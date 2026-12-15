// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：GetItem
// 地址：0x3b13c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapItem::GetItem() */

undefined4 __thiscall webrtc::MapItem::GetItem(MapItem *this)

{
  return *(undefined4 *)(this + 8);
}

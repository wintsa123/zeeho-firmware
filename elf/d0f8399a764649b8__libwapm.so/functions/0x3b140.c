// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：GetId
// 地址：0x3b140
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapItem::GetId() */

undefined4 __thiscall webrtc::MapItem::GetId(MapItem *this)

{
  return *(undefined4 *)(this + 4);
}

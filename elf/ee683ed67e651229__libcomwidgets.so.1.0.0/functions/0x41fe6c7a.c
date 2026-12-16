// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：itemIndex
// 地址：0x41fe6c7a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::itemIndex() const */

undefined4 __thiscall SpHomeIcon::itemIndex(SpHomeIcon *this)

{
  return *(undefined4 *)(this + 0x1c);
}

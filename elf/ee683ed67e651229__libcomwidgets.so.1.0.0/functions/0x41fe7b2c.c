// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：displayMode
// 地址：0x41fe7b2c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::displayMode() const */

undefined4 __thiscall SpDisLabel::displayMode(SpDisLabel *this)

{
  return *(undefined4 *)(this + 0x18);
}

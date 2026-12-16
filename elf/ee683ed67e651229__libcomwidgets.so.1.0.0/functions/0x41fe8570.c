// 功能：读取并返回 this 偏移 0x8c 处的字段。
// 名称：stringHeight
// 地址：0x41fe8570
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::stringHeight() const */

undefined4 __thiscall SpVerStrButton::stringHeight(SpVerStrButton *this)

{
  return *(undefined4 *)(this + 0x8c);
}

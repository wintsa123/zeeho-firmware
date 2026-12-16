// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：handle
// 地址：0x41afadd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::handle() const */

undefined4 __thiscall QPixmap::handle(QPixmap *this)

{
  return *(undefined4 *)(this + 0xc);
}

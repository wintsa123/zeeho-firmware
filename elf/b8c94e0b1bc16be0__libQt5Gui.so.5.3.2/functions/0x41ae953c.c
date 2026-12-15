// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：screen
// 地址：0x41ae953c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreenOrientationChangeEvent::screen() const */

undefined4 __thiscall QScreenOrientationChangeEvent::screen(QScreenOrientationChangeEvent *this)

{
  return *(undefined4 *)(this + 0xc);
}

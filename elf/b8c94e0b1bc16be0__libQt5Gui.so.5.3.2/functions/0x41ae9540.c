// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：orientation
// 地址：0x41ae9540
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreenOrientationChangeEvent::orientation() const */

undefined4 __thiscall
QScreenOrientationChangeEvent::orientation(QScreenOrientationChangeEvent *this)

{
  return *(undefined4 *)(this + 0x10);
}

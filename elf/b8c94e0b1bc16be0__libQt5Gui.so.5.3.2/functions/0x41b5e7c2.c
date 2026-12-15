// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：focalPoint
// 地址：0x41b5e7c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::focalPoint() const */

undefined8 __thiscall QRadialGradient::focalPoint(QRadialGradient *this)

{
  return *(undefined8 *)(this + 0x14);
}

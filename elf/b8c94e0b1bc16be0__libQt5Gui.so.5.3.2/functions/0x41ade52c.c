// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x34) 的值。
// 名称：minorVersion
// 地址：0x41ade52c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::minorVersion() const */

undefined4 __thiscall QSurfaceFormat::minorVersion(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x34);
}

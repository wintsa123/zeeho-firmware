// 功能：读取 QColormap 的尺寸。
// 名称：size
// 地址：0x41988d08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::size() const */

undefined4 __thiscall QColormap::size(QColormap *this)

{
  return *(undefined4 *)(*(int *)this + 0xc);
}

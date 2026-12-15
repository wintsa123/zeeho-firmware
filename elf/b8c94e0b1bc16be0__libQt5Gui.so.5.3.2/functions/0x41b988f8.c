// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x10) 的值。
// 名称：capStyle
// 地址：0x41b988f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::capStyle() const */

undefined4 __thiscall QPen::capStyle(QPen *this)

{
  return *(undefined4 *)(*(int *)this + 0x10);
}

// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x1c) 的值。
// 名称：dashOffset
// 地址：0x41b98896
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::dashOffset() const */

undefined4 __thiscall QPen::dashOffset(QPen *this)

{
  return *(undefined4 *)(*(int *)this + 0x1c);
}

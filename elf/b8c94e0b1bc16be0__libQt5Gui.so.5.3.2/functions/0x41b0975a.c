// 功能：返回表达式 *(undefined2 *)(*(int *)this + 0x18) 的值。
// 名称：styleStrategy
// 地址：0x41b0975a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::styleStrategy() const */

undefined2 __thiscall QFont::styleStrategy(QFont *this)

{
  return *(undefined2 *)(*(int *)this + 0x18);
}

// 功能：返回表达式 *(undefined2 *)(**(int **)this + 2) 的值。
// 名称：script
// 地址：0x414fd56a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::script() const */

undefined2 __thiscall QLocale::script(QLocale *this)

{
  return *(undefined2 *)(**(int **)this + 2);
}

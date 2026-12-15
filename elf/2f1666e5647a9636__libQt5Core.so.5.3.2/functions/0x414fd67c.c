// 功能：返回表达式 *(undefined2 *)(**(int **)this + 0x14) 的值。
// 名称：exponential
// 地址：0x414fd67c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::exponential() const */

undefined2 __thiscall QLocale::exponential(QLocale *this)

{
  return *(undefined2 *)(**(int **)this + 0x14);
}

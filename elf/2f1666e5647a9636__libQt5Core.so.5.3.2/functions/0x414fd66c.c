// 功能：返回表达式 *(undefined2 *)(**(int **)this + 0x10) 的值。
// 名称：negativeSign
// 地址：0x414fd66c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::negativeSign() const */

undefined2 __thiscall QLocale::negativeSign(QLocale *this)

{
  return *(undefined2 *)(**(int **)this + 0x10);
}

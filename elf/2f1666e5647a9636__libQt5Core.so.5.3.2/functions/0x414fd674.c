// 功能：返回表达式 *(undefined2 *)(**(int **)this + 0x12) 的值。
// 名称：positiveSign
// 地址：0x414fd674
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::positiveSign() const */

undefined2 __thiscall QLocale::positiveSign(QLocale *this)

{
  return *(undefined2 *)(**(int **)this + 0x12);
}

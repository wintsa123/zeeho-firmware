// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：patternSyntax
// 地址：0x415063c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::patternSyntax() const */

undefined4 __thiscall QRegExp::patternSyntax(QRegExp *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}

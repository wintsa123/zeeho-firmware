// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x7c) 的值。
// 名称：integerBase
// 地址：0x4155d39a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::integerBase() const */

undefined4 __thiscall QTextStream::integerBase(QTextStream *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x7c);
}

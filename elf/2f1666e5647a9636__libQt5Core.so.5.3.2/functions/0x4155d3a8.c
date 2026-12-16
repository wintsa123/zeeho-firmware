// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x8c) 的值。
// 名称：realNumberNotation
// 地址：0x4155d3a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::realNumberNotation() const */

undefined4 __thiscall QTextStream::realNumberNotation(QTextStream *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x8c);
}

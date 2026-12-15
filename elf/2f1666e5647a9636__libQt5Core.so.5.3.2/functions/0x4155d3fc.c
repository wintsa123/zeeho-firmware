// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x78) 的值。
// 名称：realNumberPrecision
// 地址：0x4155d3fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::realNumberPrecision() const */

undefined4 __thiscall QTextStream::realNumberPrecision(QTextStream *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x78);
}

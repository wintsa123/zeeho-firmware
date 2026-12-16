// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1c) 的值。
// 名称：codec
// 地址：0x4155d5f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::codec() const */

undefined4 __thiscall QTextStream::codec(QTextStream *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1c);
}

// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0xa5) 的值。
// 名称：autoDetectUnicode
// 地址：0x4155d600
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::autoDetectUnicode() const */

undefined1 __thiscall QTextStream::autoDetectUnicode(QTextStream *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0xa5);
}

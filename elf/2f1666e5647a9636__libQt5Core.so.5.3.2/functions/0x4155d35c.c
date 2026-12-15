// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x88) 的值。
// 名称：fieldAlignment
// 地址：0x4155d35c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::fieldAlignment() const */

undefined4 __thiscall QTextStream::fieldAlignment(QTextStream *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x88);
}

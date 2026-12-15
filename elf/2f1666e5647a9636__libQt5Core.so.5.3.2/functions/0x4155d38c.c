// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x90) 的值。
// 名称：numberFlags
// 地址：0x4155d38c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::numberFlags() const */

undefined4 __thiscall QTextStream::numberFlags(QTextStream *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x90);
}

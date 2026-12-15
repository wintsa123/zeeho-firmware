// 功能：将调用转交给 FUN_4155d2ca。
// 名称：reset
// 地址：0x4155d342
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::reset() */

void __thiscall QTextStream::reset(QTextStream *this)

{
  FUN_4155d2ca(*(int *)(this + 4) + 0x78);
  return;
}

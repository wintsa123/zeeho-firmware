// 功能：QTextStream：设置 IntegerBase。
// 名称：setIntegerBase
// 地址：0x4155d394
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setIntegerBase(int) */

void __thiscall QTextStream::setIntegerBase(QTextStream *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x7c) = param_1;
  return;
}

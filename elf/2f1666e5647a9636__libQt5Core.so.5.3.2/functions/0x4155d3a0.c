// 功能：QTextStream：设置 RealNumberNotation。
// 名称：setRealNumberNotation
// 地址：0x4155d3a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setRealNumberNotation(QTextStream::RealNumberNotation) */

void __thiscall QTextStream::setRealNumberNotation(QTextStream *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x8c) = param_2;
  return;
}

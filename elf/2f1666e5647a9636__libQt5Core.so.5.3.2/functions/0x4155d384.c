// 功能：QTextStream：设置 NumberFlags。
// 名称：setNumberFlags
// 地址：0x4155d384
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setNumberFlags(QFlags<QTextStream::NumberFlag>) */

void __thiscall QTextStream::setNumberFlags(QTextStream *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x90) = param_2;
  return;
}

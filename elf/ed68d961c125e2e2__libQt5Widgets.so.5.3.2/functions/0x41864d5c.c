// 功能：通过过程链接表转发对 QDataStream::QDataStream 的调用。
// 名称：QDataStream
// 地址：0x41864d5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDataStream::QDataStream(QDataStream *this,QByteArray *param_1)

{
  QDataStream(this,param_1);
  return;
}

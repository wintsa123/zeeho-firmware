// 功能：QImageWriter：设置 Description。
// 名称：setDescription
// 地址：0x41af9ee0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::setDescription(QString const&) */

void __thiscall QImageWriter::setDescription(QImageWriter *this,QString *param_1)

{
  QString::operator=((QString *)(*(int *)this + 0x1c),param_1);
  return;
}

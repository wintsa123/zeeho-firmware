// 功能：QImageIOHandler：设置 格式。
// 名称：setFormat
// 地址：0x41af7b8e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::setFormat(QByteArray const&) const */

void __thiscall QImageIOHandler::setFormat(QImageIOHandler *this,QByteArray *param_1)

{
  QByteArray::operator=((QByteArray *)(*(int *)(this + 4) + 8),param_1);
  return;
}

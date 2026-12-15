// 功能：通过过程链接表转发对 QImageReader::QImageReader 的调用。
// 名称：QImageReader
// 地址：0x41ac5f68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QImageReader::QImageReader(QImageReader *this,QIODevice *param_1,QByteArray *param_2)

{
  QImageReader(this,param_1,param_2);
  return;
}

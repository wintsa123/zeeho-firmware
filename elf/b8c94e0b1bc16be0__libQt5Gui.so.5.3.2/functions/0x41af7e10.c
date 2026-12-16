// 功能：构造 QImageReader 对象。
// 名称：QImageReader
// 地址：0x41af7e10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::QImageReader(QIODevice*, QByteArray const&) */

QImageReader * __thiscall
QImageReader::QImageReader(QImageReader *this,QIODevice *param_1,QByteArray *param_2)

{
  void *pvVar1;
  QByteArray *this_00;

  pvVar1 = operator_new(0x50);
  FUN_41af7dac(pvVar1,this);
  *(QByteArray **)this = this_00;
  *(QIODevice **)(this_00 + 8) = param_1;
  QByteArray::operator=(this_00,param_2);
  return this;
}

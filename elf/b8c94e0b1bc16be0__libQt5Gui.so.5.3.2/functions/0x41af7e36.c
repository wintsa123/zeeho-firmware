// 功能：构造 QImageReader 对象。
// 名称：QImageReader
// 地址：0x41af7e36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::QImageReader(QString const&, QByteArray const&) */

QImageReader * __thiscall
QImageReader::QImageReader(QImageReader *this,QString *param_1,QByteArray *param_2)

{
  void *pvVar1;
  QFile *this_00;
  QByteArray *this_01;
  undefined4 extraout_r3;

  pvVar1 = operator_new(0x50);
  FUN_41af7dac(pvVar1,this);
  *(undefined4 *)this = extraout_r3;
  this_00 = operator_new(8);
  QFile::QFile(this_00,param_1);
  this_01 = *(QByteArray **)this;
  *(QFile **)(this_01 + 8) = this_00;
  this_01[0xc] = (QByteArray)0x1;
  QByteArray::operator=(this_01,param_2);
  return this;
}

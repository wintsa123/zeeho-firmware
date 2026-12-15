// 功能：实现 load：查询、读取或获取所需数据；调用 QImage::load、QByteArray::QByteArray、QImageReader::QImageReader、QImageReader::read、QImageReader::~QImageReader，返回处理结果。
// 名称：load
// 地址：0x41af2aee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::load(QString const&, char const*) */

byte __thiscall QImage::load(QImage *this,QString *param_1,char *param_2)

{
  byte bVar1;
  QByteArray aQStack_30 [4];
  QImageReader aQStack_2c [4];
  QImage aQStack_28 [20];

  QByteArray::QByteArray(aQStack_30,param_2,-1);
  QImageReader::QImageReader(aQStack_2c,param_1,aQStack_30);
  QImageReader::read();
  QImageReader::~QImageReader(aQStack_2c);
  FUN_41adc2cc(aQStack_30);
  operator=(this,aQStack_28);
  bVar1 = isNull(this);
  ~QImage(aQStack_28);
  return bVar1 ^ 1;
}

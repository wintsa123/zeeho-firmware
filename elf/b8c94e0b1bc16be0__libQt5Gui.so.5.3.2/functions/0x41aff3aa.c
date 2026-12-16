// 功能：实现 fromData：处理相关业务逻辑；调用 QRasterPlatformPixmap::fromData、QByteArray::fromRawData、QBuffer::QBuffer、QBuffer::open、QByteArray::QByteArray，根据条件分支处理，返回处理结果。
// 名称：fromData
// 地址：0x41aff3aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::fromData(unsigned char const*, unsigned int, char const*,
   QFlags<Qt::ImageConversionFlag>) */

byte __thiscall
QRasterPlatformPixmap::fromData
          (QRasterPlatformPixmap *this,int param_1,undefined4 param_3_00,char *param_3,
          undefined4 param_5)

{
  int iVar1;
  byte bVar2;
  QByteArray aQStack_44 [4];
  QByteArray aQStack_40 [4];
  QImageReader aQStack_3c [4];
  QBuffer aQStack_38 [8];
  QImage aQStack_30 [20];

  QByteArray::fromRawData((char *)aQStack_44,param_1);
  QBuffer::QBuffer(aQStack_38,aQStack_44,(QObject *)0x0);
  QBuffer::open(aQStack_38,1);
  QByteArray::QByteArray(aQStack_40,param_3,-1);
  QImageReader::QImageReader(aQStack_3c,(QIODevice *)aQStack_38,aQStack_40);
  QImageReader::read();
  QImageReader::~QImageReader(aQStack_3c);
  FUN_41adc2cc(aQStack_40);
  iVar1 = QImage::isNull(aQStack_30);
  if (iVar1 == 0) {
    createPixmapForImage(this,aQStack_30,param_5,1);
    bVar2 = (byte)this[0x10] ^ 1;
  }
  else {
    bVar2 = 0;
  }
  QImage::~QImage(aQStack_30);
  QBuffer::~QBuffer(aQStack_38);
  FUN_41adc2cc(aQStack_44);
  return bVar2;
}

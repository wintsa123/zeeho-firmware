// 功能：实现 fromData：处理相关业务逻辑；调用 QPlatformPixmap::fromData、QByteArray::fromRawData、QBuffer::QBuffer、QBuffer::open、QByteArray::QByteArray，根据条件分支处理，返回处理结果。
// 名称：fromData
// 地址：0x41afda76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::fromData(unsigned char const*, unsigned int, char const*,
   QFlags<Qt::ImageConversionFlag>) */

byte __thiscall
QPlatformPixmap::fromData
          (QPlatformPixmap *this,int param_1,undefined4 param_3_00,char *param_3,undefined4 param_5)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;
  QByteArray aQStack_50 [4];
  QByteArray aQStack_4c [4];
  QBuffer aQStack_48 [8];
  QImage aQStack_40 [16];
  QImageReader aQStack_30 [16];

  QByteArray::fromRawData((char *)aQStack_50,param_1);
  QBuffer::QBuffer(aQStack_48,aQStack_50,(QObject *)0x0);
  QBuffer::open(aQStack_48,1);
  QByteArray::QByteArray(aQStack_4c,param_3,-1);
  QImageReader::QImageReader(aQStack_30,(QIODevice *)aQStack_48,aQStack_4c);
  QImageReader::read();
  QImageReader::~QImageReader(aQStack_30);
  FUN_41adc2cc(aQStack_4c);
  iVar1 = QImage::isNull(aQStack_40);
  if (iVar1 == 0) {
    pcVar3 = *(code **)(*(int *)this + 0x10);
    FUN_41afd7d6(aQStack_30,this,aQStack_40,param_5);
    (*pcVar3)(this,aQStack_30,param_5);
    QImage::~QImage((QImage *)aQStack_30);
    bVar2 = (byte)this[0x10] ^ 1;
  }
  else {
    bVar2 = 0;
  }
  QImage::~QImage(aQStack_40);
  QBuffer::~QBuffer(aQStack_48);
  FUN_41adc2cc(aQStack_50);
  return bVar2;
}

// 功能：实现 fromFile：处理相关业务逻辑；调用 QPlatformPixmap::fromFile、QByteArray::QByteArray、QImageReader::QImageReader、QImageReader::read、QImageReader::~QImageReader，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromFile
// 地址：0x41afd9ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::fromFile(QString const&, char const*, QFlags<Qt::ImageConversionFlag>) */

byte __thiscall
QPlatformPixmap::fromFile(QPlatformPixmap *this,QString *param_1,char *param_2,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  code *pcVar4;
  undefined4 local_3c;
  QImage aQStack_38 [16];
  QImageReader aQStack_28 [16];

  QByteArray::QByteArray((QByteArray *)&local_3c,param_2,-1);
  QImageReader::QImageReader(aQStack_28,param_1,(QByteArray *)&local_3c);
  QImageReader::read();
  QImageReader::~QImageReader(aQStack_28);
  FUN_41adc2cc((QByteArray *)&local_3c);
  iVar1 = QImage::isNull(aQStack_38);
  if (iVar1 == 0) {
    uVar2 = QImage::format(aQStack_38);
    *(undefined4 *)(this + 0x30) = uVar2;
    QImage::colorTable();
    uVar2 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = local_3c;
    local_3c = uVar2;
    FUN_41af53a2(aQStack_28,this + 0x2c);
    FUN_41af537c(aQStack_28);
    FUN_41af537c((QByteArray *)&local_3c);
    pcVar4 = *(code **)(*(int *)this + 0x10);
    FUN_41afd7d6(aQStack_28,this,aQStack_38,param_4);
    (*pcVar4)(this,aQStack_28,param_4);
    QImage::~QImage((QImage *)aQStack_28);
    bVar3 = (byte)this[0x10] ^ 1;
  }
  else {
    bVar3 = 0;
  }
  QImage::~QImage(aQStack_38);
  return bVar3;
}

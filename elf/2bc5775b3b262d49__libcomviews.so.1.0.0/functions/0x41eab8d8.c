// 功能：QrScene：创建 QRCode。
// 名称：createQRCode
// 地址：0x41eab8d8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::createQRCode(QString) */

undefined4 __thiscall QrScene::createQRCode(QrScene *this,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QPixmap *pQVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  QImage aQStack_60 [16];
  QDebug aQStack_50 [16];
  int local_40 [2];
  char *local_38;
  char *local_34;
  char *local_30;

  local_40[0] = 1;
  local_40[1] = 0x41;
  local_38 = "qrcode/qrscene.cpp";
  local_34 = "int QrScene::createQRCode(QString)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrscene]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"createQRCode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"text=");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_50);
  iVar2 = *(int *)param_2;
  if (*(int *)(iVar2 + 4) != 0) {
    QString::toLocal8Bit_helper((QChar *)local_40,*(int *)(iVar2 + 0xc) + iVar2);
    iVar2 = QRcode_encodeString(local_40[0] + *(int *)(local_40[0] + 0xc),2,0,2,0);
    QByteArray::~QByteArray((QByteArray *)local_40);
    if (iVar2 != 0) {
      QImage::QImage(aQStack_60,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 4),3);
      QImage::setColor((int)aQStack_60,0);
      QImage::setColor((int)aQStack_60,1);
      QImage::setColor((int)aQStack_60,2);
      QImage::fill((uint)aQStack_60);
      for (uVar5 = 0; (int)uVar5 < *(int *)(iVar2 + 4); uVar5 = uVar5 + 1) {
        iVar4 = 5;
        iVar6 = 0;
        do {
          QImage::setPixel((int)aQStack_60,iVar6,uVar5);
          iVar4 = iVar4 + -1;
          iVar6 = iVar6 + 1;
          if (iVar4 < 0) {
            iVar4 = 7;
          }
        } while (iVar6 < *(int *)(iVar2 + 4));
      }
      pQVar3 = *(QPixmap **)(*(int *)(this + 0x18) + 4);
      QImage::scaledToWidth(aQStack_50,aQStack_60,0x78,0);
      QPixmap::fromImageInPlace((QChar *)local_40,aQStack_50,0);
      QLabel::setPixmap(pQVar3);
      QPixmap::~QPixmap((QPixmap *)local_40);
      QImage::~QImage((QImage *)aQStack_50);
      QLabel::setAlignment(*(undefined4 *)(*(int *)(this + 0x18) + 4),0x84);
      QImage::~QImage(aQStack_60);
      return 1;
    }
  }
  return 0;
}

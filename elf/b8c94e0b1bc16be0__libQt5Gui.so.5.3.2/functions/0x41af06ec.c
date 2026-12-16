// 功能：实现 fromImage：处理相关业务逻辑；调用 QBitmap::fromImage、QImage::isNull、QImage::convertToFormat_helper、QColor::QColor、QColor::rgb，根据条件分支处理，返回处理结果。
// 名称：fromImage
// 地址：0x41af06ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::fromImage(QImage const&, QFlags<Qt::ImageConversionFlag>) */

QBitmap * __thiscall QBitmap::fromImage(QBitmap *this,QImage *param_1,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  QPlatformPixmap *pQVar5;
  QImage aQStack_50 [16];
  QPixmap aQStack_40 [28];

  iVar1 = QImage::isNull(param_1);
  if (iVar1 == 0) {
    QImage::convertToFormat_helper(aQStack_50,param_1,2,param_3);
    QColor::QColor((QColor *)aQStack_40,2);
    uVar2 = QColor::rgb();
    QColor::QColor((QColor *)aQStack_40,3);
    uVar3 = QColor::rgb();
    uVar4 = QImage::color(aQStack_50,0);
    if ((uVar4 == uVar2) && (uVar2 = QImage::color(aQStack_50,1), uVar2 == uVar3)) {
      QImage::invertPixels(aQStack_50,0);
      QImage::setColor(aQStack_50,0,uVar2);
      QImage::setColor(aQStack_50,1,uVar4);
    }
    pQVar5 = (QPlatformPixmap *)
             (**(code **)(*QGuiApplicationPrivate::platform_integration + 0xc))
                       (QGuiApplicationPrivate::platform_integration,1);
    (**(code **)(*(int *)pQVar5 + 0x10))(pQVar5,aQStack_50,param_3 | 2);
    QPixmap::QPixmap(aQStack_40,pQVar5);
    QBitmap(this,aQStack_40);
    QPixmap::~QPixmap(aQStack_40);
    QImage::~QImage(aQStack_50);
  }
  else {
    QBitmap(this);
  }
  return this;
}

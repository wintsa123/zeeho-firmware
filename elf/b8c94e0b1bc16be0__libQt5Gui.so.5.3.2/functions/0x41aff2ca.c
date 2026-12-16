// 功能：实现 fromImage：处理相关业务逻辑；调用 QRasterPlatformPixmap::fromImage、QImage::QImage、createPixmapForImage、QImage::~QImage，返回处理结果。
// 名称：fromImage
// 地址：0x41aff2ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::fromImage(QImage const&, QFlags<Qt::ImageConversionFlag>) */

void QRasterPlatformPixmap::fromImage
               (QRasterPlatformPixmap *param_1,QImage *param_2,undefined4 param_3,undefined4 param_4
               )

{
  QRasterPlatformPixmap *pQStack_20;
  QImage *pQStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  pQStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QImage::QImage((QImage *)&pQStack_20,param_2);
  createPixmapForImage(param_1,(QImage *)&pQStack_20,param_3,0);
  QImage::~QImage((QImage *)&pQStack_20);
  return;
}

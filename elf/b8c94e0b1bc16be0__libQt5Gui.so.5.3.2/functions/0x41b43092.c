// 功能：QTextImageHandler：绘制 Object。
// 名称：drawObject
// 地址：0x41b43092
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextImageHandler::drawObject(QPainter*, QRectF const&, QTextDocument*, int, QTextFormat const&)
    */

void QTextImageHandler::drawObject
               (QPainter *param_1,QRectF *param_2,QTextDocument *param_3,int param_4,
               QTextFormat *param_5)

{
  int iVar1;
  int iVar2;
  QTextFormat aQStack_60 [8];
  QImage aQStack_58 [16];
  QRectF aQStack_48 [16];
  QPixmap aQStack_38 [24];

  QTextFormat::toImageFormat();
  iVar1 = QObject::thread();
  iVar2 = QThread::currentThread();
  if (iVar1 == iVar2) {
    FUN_41b42b24(aQStack_38,param_4,aQStack_60);
    QPixmap::rect();
    FUN_41afc2d0(aQStack_48,aQStack_58);
    QPainter::drawPixmap((QPainter *)param_2,(QRectF *)param_3,aQStack_38,aQStack_48);
    QPixmap::~QPixmap(aQStack_38);
  }
  else {
    FUN_41b4287c(aQStack_58);
    QImage::rect();
    FUN_41afc2d0(aQStack_38,aQStack_48);
    QPainter::drawImage((QPainter *)param_2,param_3,aQStack_58,aQStack_38,0);
    QImage::~QImage(aQStack_58);
  }
  QTextFormat::~QTextFormat(aQStack_60);
  return;
}

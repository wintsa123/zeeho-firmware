// 功能：实现 draw：处理相关业务逻辑；调用 QPixmapDropShadowFilter::draw、QPixmap::isNull、QPainter::paintEngine、QPixmapFilter::type、setColor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：draw
// 地址：0x41990e54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::draw(QPainter*, QPointF const&, QPixmap const&, QRectF const&) const */

void __thiscall
QPixmapDropShadowFilter::draw
          (QPixmapDropShadowFilter *this,QPainter *param_1,QPointF *param_2,QPixmap *param_3,
          QRectF *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QPixmapDropShadowFilter *this_00;
  int iVar4;
  code *pcVar5;
  QPainter aQStack_60 [4];
  QPainter aQStack_5c [4];
  QPaintDevice aQStack_58 [16];
  QPaintDevice aQStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = *(int *)(this + 4);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    iVar1 = QPainter::paintEngine();
    if ((iVar1 != 0) &&
       (iVar1 = QPainter::paintEngine(), (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1d) < 0)) {
      piVar2 = (int *)QPainter::paintEngine();
      pcVar5 = *(code **)(*piVar2 + 0xc4);
      uVar3 = QPixmapFilter::type((QPixmapFilter *)this);
      this_00 = (QPixmapDropShadowFilter *)(*pcVar5)(piVar2,uVar3,this);
      if (this_00 != (QPixmapDropShadowFilter *)0x0) {
        setColor(this_00,(QColor *)(iVar4 + 0x4c));
        setBlurRadius(this_00,*(float *)(iVar4 + 0x5c));
        setOffset(this_00,(QPointF *)(iVar4 + 0x44));
        (**(code **)(*(int *)this_00 + 0x34))(this_00,param_1,param_2,param_3,param_4);
        return;
      }
    }
    QPixmap::size();
    QImage::QImage((QImage *)aQStack_58,(QColor *)&local_38,6);
    QImage::fill((uint)aQStack_58);
    QPainter::QPainter(aQStack_60,aQStack_58);
    QPainter::setCompositionMode(aQStack_60,3);
    QPainter::drawPixmap((QPointF *)aQStack_60,(QPixmap *)(iVar4 + 0x44));
    QPainter::end();
    QImage::size();
    QImage::QImage((QImage *)aQStack_48,(QColor *)&local_38,6);
    QImage::fill((uint)aQStack_48);
    QPainter::QPainter(aQStack_5c,aQStack_48);
    qt_blurImage(aQStack_5c,(QImage *)aQStack_58,*(float *)(iVar4 + 0x5c),false,true,0);
    QPainter::end();
    QImage::operator=((QImage *)aQStack_58,(QImage *)aQStack_48);
    QPainter::begin((QPaintDevice *)aQStack_60);
    QPainter::setCompositionMode(aQStack_60,5);
    QImage::rect();
    QPainter::fillRect((QRect *)aQStack_60,(QColor *)&local_38);
    QPainter::end();
    QPainter::drawImage((QPointF *)param_1,(QImage *)param_2);
    local_34 = *(undefined4 *)(param_2 + 4);
    local_38 = *(undefined4 *)param_2;
    local_30 = 0xbf800000;
    local_2c = 0xbf800000;
    QPainter::drawPixmap((QRectF *)param_1,(QPixmap *)&local_38,(QRectF *)param_3);
    QPainter::~QPainter(aQStack_5c);
    QImage::~QImage((QImage *)aQStack_48);
    QPainter::~QPainter(aQStack_60);
    QImage::~QImage((QImage *)aQStack_58);
  }
  return;
}

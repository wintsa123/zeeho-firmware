// 功能：实现 draw：处理相关业务逻辑；调用 QPixmapColorizeFilter::draw、QPixmap::isNull、QPainter::paintEngine、QPixmapFilter::type、setColor，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：draw
// 地址：0x4199123e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapColorizeFilter::draw(QPainter*, QPointF const&, QPixmap const&, QRectF const&) const */

void __thiscall
QPixmapColorizeFilter::draw
          (QPixmapColorizeFilter *this,QPainter *param_1,QPointF *param_2,QPixmap *param_3,
          QRectF *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QPixmapColorizeFilter *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  uint *local_b8;
  QPainter aQStack_a4 [4];
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  QImage aQStack_90 [12];
  int local_84;
  QImage aQStack_80 [12];
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  iVar8 = *(int *)(this + 4);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    iVar1 = QPainter::paintEngine();
    if ((iVar1 != 0) &&
       (iVar1 = QPainter::paintEngine(), (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1d) < 0)) {
      piVar2 = (int *)QPainter::paintEngine();
      pcVar11 = *(code **)(*piVar2 + 0xc4);
      uVar3 = QPixmapFilter::type((QPixmapFilter *)this);
      this_00 = (QPixmapColorizeFilter *)(*pcVar11)(piVar2,uVar3,this);
      if (this_00 != (QPixmapColorizeFilter *)0x0) {
        setColor(this_00,(QColor *)(iVar8 + 0x44));
        setStrength(this_00,*(float *)(iVar8 + 0x54));
        (**(code **)(*(int *)this_00 + 0x34))(this_00,param_1,param_2,param_3,param_4);
        return;
      }
    }
    if ((*(byte *)(iVar8 + 0x58) & 1) == 0) {
      local_3c = *(int *)(param_2 + 4);
      local_40 = *(int *)param_2;
      local_38 = 0xbf800000;
      local_34 = 0xbf800000;
      QPainter::drawPixmap((QRectF *)param_1,(QPixmap *)&local_40,(QRectF *)param_3);
    }
    else {
      QImage::QImage(aQStack_90);
      QImage::QImage(aQStack_80);
      iVar1 = FUN_4195f6d2(param_4);
      if (iVar1 == 0) {
        QRectF::toAlignedRect();
        QPixmap::rect();
        QRect::operator&((QRect *)&local_60,(QRect *)&local_50);
        QPixmap::copy((QRect *)&local_40);
        QPixmap::toImage();
        iVar1 = local_44;
        local_44 = local_84;
        local_84 = iVar1;
        QImage::~QImage((QImage *)&local_50);
        QPixmap::~QPixmap((QPixmap *)&local_40);
        iVar1 = QImage::hasAlphaChannel();
        if (iVar1 == 0) {
          uVar3 = 4;
        }
        else {
          uVar3 = 6;
        }
        QImage::convertToFormat_helper((QPixmap *)&local_40,aQStack_90,uVar3,0);
        iVar1 = local_34;
        local_34 = local_84;
        local_84 = iVar1;
        QImage::~QImage((QImage *)&local_40);
        local_50 = (local_58 - local_60) + 1;
        local_4c = (local_54 - local_5c) + 1;
      }
      else {
        QPixmap::toImage();
        iVar1 = local_84;
        local_84 = local_34;
        local_34 = iVar1;
        QImage::~QImage((QImage *)&local_40);
        iVar1 = QImage::hasAlphaChannel();
        if (iVar1 == 0) {
          uVar3 = 4;
        }
        else {
          uVar3 = 6;
        }
        QImage::convertToFormat_helper((QPixmap *)&local_40,aQStack_90,uVar3,0);
        iVar1 = local_34;
        local_34 = local_84;
        local_84 = iVar1;
        QImage::~QImage((QImage *)&local_40);
        QImage::size();
      }
      uVar3 = QImage::format();
      QImage::QImage((QImage *)&local_40,(QRect *)&local_50,uVar3);
      iVar1 = local_34;
      local_34 = local_74;
      local_74 = iVar1;
      QImage::~QImage((QImage *)&local_40);
      QPainter::QPainter(aQStack_a4,(QPaintDevice *)aQStack_80);
      QImage::rect();
      local_c0 = local_70;
      local_c8 = local_6c;
      local_bc = local_68;
      local_c4 = local_64;
      if ((local_70 + -1 == local_68) && (local_6c + -1 == local_64)) {
        QImage::rect();
        local_c0 = local_50;
        local_c8 = local_4c;
        local_bc = local_48;
        local_c4 = local_44;
        QImage::rect();
      }
      iVar1 = QImage::bits();
      iVar4 = QImage::bits();
      QImage::size();
      QImage::size();
      if (((((local_98 == local_a0) && (local_94 == local_9c)) &&
           (QImage::rect(), local_40 == local_c0)) &&
          ((local_38 == local_bc && (local_3c == local_c8)))) && (local_c4 == local_34)) {
        iVar5 = QImage::width();
        iVar6 = QImage::height();
        for (iVar9 = 0; iVar9 < iVar6 * iVar5; iVar9 = iVar9 + 1) {
          uVar10 = *(uint *)(iVar1 + iVar9 * 4);
          uVar7 = FUN_41991746(uVar10);
          *(uint *)(iVar4 + iVar9 * 4) =
               uVar10 & 0xff000000 | uVar7 & 0xff | (uVar7 & 0xff) << 0x10 | (uVar7 & 0xff) << 8;
        }
      }
      else {
        for (; (local_c8 <= local_c4 && (iVar1 = QImage::height(), local_c8 < iVar1));
            local_c8 = local_c8 + 1) {
          iVar4 = QImage::scanLine((int)aQStack_90);
          iVar1 = QImage::scanLine((int)aQStack_80);
          local_b8 = (uint *)(iVar1 + -4);
          for (iVar1 = local_c0; (iVar1 <= local_bc && (iVar5 = QImage::width(), iVar1 < iVar5));
              iVar1 = iVar1 + 1) {
            uVar10 = *(uint *)(iVar4 + iVar1 * 4);
            uVar7 = FUN_41991746(uVar10);
            local_b8 = local_b8 + 1;
            *local_b8 = uVar10 & 0xff000000 | uVar7 & 0xff | (uVar7 & 0xff) << 0x10 |
                        (uVar7 & 0xff) << 8;
          }
        }
      }
      QPainter::setCompositionMode(aQStack_a4,0xe);
      QImage::rect();
      QPainter::fillRect((QRect *)aQStack_a4,(QColor *)&local_40);
      QPainter::end();
      if ((*(byte *)(iVar8 + 0x58) & 2) != 0) {
        QImage::QImage((QImage *)&local_40,aQStack_90);
        QPainter::QPainter((QPainter *)&local_98,(QPaintDevice *)&local_40);
        QPainter::setOpacity(*(float *)(iVar8 + 0x54));
        local_60 = 0;
        local_5c = 0;
        QPainter::drawImage((QPointF *)&local_98,(QImage *)&local_60);
        QPainter::end();
        QImage::operator=(aQStack_80,(QImage *)&local_40);
        QPainter::~QPainter((QPainter *)&local_98);
        QImage::~QImage((QImage *)&local_40);
      }
      iVar1 = QImage::hasAlphaChannel();
      if (iVar1 != 0) {
        QImage::alphaChannel();
        QImage::setAlphaChannel(aQStack_80);
        QImage::~QImage((QImage *)&local_40);
      }
      QPainter::drawImage((QPointF *)param_1,(QImage *)param_2);
      QPainter::~QPainter(aQStack_a4);
      QImage::~QImage(aQStack_80);
      QImage::~QImage(aQStack_90);
    }
  }
  return;
}

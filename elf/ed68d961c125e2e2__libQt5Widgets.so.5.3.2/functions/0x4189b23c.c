// 功能：实现 generatedIconPixmap：处理相关业务逻辑；调用 QCommonStyle::generatedIconPixmap、QPixmap::toImage、FUN_418a7810、QImage::~QImage、FUN_418a78a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：generatedIconPixmap
// 地址：0x4189b23c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::generatedIconPixmap(QIcon::Mode, QPixmap const&, QStyleOption const*) const */

QPixmap * QCommonStyle::generatedIconPixmap
                    (QPixmap *param_1,undefined4 param_2,int param_3,QPixmap *param_4,int param_5)

{
  QColor *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QPaintDevice *pQVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  QImage *pQVar12;
  int iVar13;
  int local_354;
  QImage aQStack_348 [16];
  QPainter aQStack_338 [16];
  QPaintDevice aQStack_328 [130];
  byte abStack_2a6 [126];
  QColor aQStack_228 [130];
  byte abStack_1a6 [126];
  undefined4 local_128;
  undefined4 uStack_124;
  int local_120;
  int local_11c;
  QImage aQStack_a6 [130];

  if (param_3 == 1) {
    QPixmap::toImage();
    FUN_418a7810(aQStack_348,(QImage *)&local_128,5,0);
    QImage::~QImage((QImage *)&local_128);
    pQVar1 = (QColor *)FUN_418a78a0(param_5 + 0x24,1,10);
    QColor::QColor((QColor *)aQStack_338,pQVar1);
    iVar2 = QColor::red();
    iVar3 = QColor::green();
    iVar4 = QColor::blue();
    iVar6 = 0;
    iVar10 = 0;
    local_354 = 0;
    iVar8 = 0;
    pQVar5 = aQStack_328;
    pQVar12 = (QImage *)&local_128;
    pQVar1 = aQStack_228;
    do {
      iVar8 = iVar8 + 1;
      *pQVar5 = SUB41((uint)local_354 >> 8,0);
      local_354 = local_354 + iVar2 * 2;
      *pQVar1 = SUB41((uint)iVar10 >> 8,0);
      iVar10 = iVar10 + iVar3 * 2;
      *pQVar12 = SUB41((uint)iVar6 >> 8,0);
      iVar6 = iVar6 + iVar4 * 2;
      pQVar5 = pQVar5 + 1;
      pQVar12 = pQVar12 + 1;
      pQVar1 = pQVar1 + 1;
    } while (iVar8 != 0x80);
    iVar6 = 0x80;
    iVar8 = iVar4;
    iVar10 = iVar3;
    iVar11 = iVar2;
    do {
      iVar13 = iVar11 + 2;
      if (0xfe < iVar11) {
        iVar11 = 0xff;
      }
      aQStack_328[iVar6] = SUB41(iVar11,0);
      iVar11 = iVar10;
      if (0xfe < iVar10) {
        iVar11 = 0xff;
      }
      aQStack_228[iVar6] = SUB41(iVar11,0);
      iVar11 = iVar8;
      if (0xfe < iVar8) {
        iVar11 = 0xff;
      }
      abStack_1a6[iVar6 + 0x7e] = (byte)iVar11;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 2;
      iVar10 = iVar10 + 2;
      iVar11 = iVar13;
    } while (iVar6 != 0x100);
    uVar7 = iVar4 * 0x1c + iVar2 * 0x4d + iVar3 * 0x96;
    uVar9 = uVar7 / 0xff;
    if ((((iVar3 < iVar2 + -0xbf) && (iVar4 < iVar2 + -0xbf)) ||
        ((iVar2 < iVar3 + -0xbf && (iVar4 < iVar3 + -0xbf)))) ||
       ((iVar2 < iVar4 + -0xbf && (iVar3 < iVar4 + -0xbf)))) {
      uVar9 = uVar9 + 0x5b;
      if (0xfe < uVar9) {
        uVar9 = 0xff;
      }
    }
    else if (uVar7 < 0x807f) {
      uVar9 = uVar9 - 0x33;
    }
    pQVar5 = (QPaintDevice *)aQStack_348;
    for (iVar2 = 0; iVar3 = QImage::height(), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      iVar3 = QImage::scanLine((int)pQVar5);
      for (iVar4 = 0; iVar6 = QImage::width(), iVar4 < iVar6; iVar4 = iVar4 + 1) {
        uVar7 = *(uint *)(iVar3 + iVar4 * 4);
        iVar6 = (0x82 - (int)uVar9 / 3) +
                ((uVar7 & 0xff) * 5 +
                ((uVar7 & 0xffffff) >> 0x10) * 0xb + ((uVar7 & 0xffff) >> 8) * 0x10) / 0x60;
        *(uint *)(iVar3 + iVar4 * 4) =
             uVar7 & 0xff000000 | (uint)(byte)((QImage *)&local_128)[iVar6] |
             (uint)abStack_2a6[iVar6 + -0x82] << 0x10 | (uint)abStack_1a6[iVar6 + -0x82] << 8;
      }
    }
    QPixmap::fromImage(param_1,pQVar5,0);
  }
  else {
    if (param_3 != 3) {
      QPixmap::QPixmap(param_1,param_4);
      return param_1;
    }
    pQVar5 = aQStack_328;
    QPixmap::toImage();
    FUN_418a7810(pQVar5,(QImage *)&local_128,6,0);
    QImage::~QImage((QImage *)&local_128);
    pQVar1 = (QColor *)FUN_418a78a0(param_5 + 0x24,0,0xc);
    QColor::QColor(aQStack_228,pQVar1);
    QColor::setAlphaF(0.3);
    QPainter::QPainter(aQStack_338,pQVar5);
    QPainter::setCompositionMode(aQStack_338,9);
    iVar2 = QImage::width();
    local_11c = QImage::height();
    local_120 = iVar2 + -1;
    local_128 = 0;
    uStack_124 = 0;
    local_11c = local_11c + -1;
    QPainter::fillRect((QRect *)aQStack_338,(QColor *)&local_128);
    QPainter::end();
    QPixmap::fromImage(param_1,pQVar5,0);
    QPainter::~QPainter(aQStack_338);
  }
  QImage::~QImage((QImage *)pQVar5);
  return param_1;
}

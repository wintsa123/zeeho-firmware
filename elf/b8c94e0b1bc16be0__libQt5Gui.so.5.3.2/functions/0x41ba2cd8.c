// 功能：实现 fillTexture：处理相关业务逻辑；调用 QImageTextureGlyphCache::fillTexture、QTextureGlyphCache::textureMapForGlyph、QImage::bits、QImage::bytesPerLine、QImage::width，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fillTexture
// 地址：0x41ba2cd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageTextureGlyphCache::fillTexture(QTextureGlyphCache::Coord const&, unsigned int, QFixed) */

void QImageTextureGlyphCache::fillTexture(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  QImage *this;
  int iVar11;
  int iVar12;
  int iVar13;
  QPainter aQStack_6c [4];
  QImage aQStack_68 [12];
  int local_5c;
  QPaintDevice aQStack_58 [16];
  QColor aQStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;

  this = (QImage *)(param_1 + 0x58);
  QTextureGlyphCache::textureMapForGlyph(aQStack_68,param_1);
  if (*(int *)(param_1 + 8) - 3U < 2) {
    iVar1 = QImage::bits(this);
    iVar12 = *param_2;
    iVar13 = param_2[1];
    iVar2 = QImage::bytesPerLine();
    iVar3 = QImage::width(aQStack_68);
    if (iVar3 < param_2[2]) {
      iVar3 = param_2[2];
    }
    iVar4 = QImage::height(aQStack_68);
    if (iVar4 < param_2[3]) {
      iVar4 = param_2[3];
    }
    uVar5 = QImage::bytesPerLine();
    uVar6 = QImage::format(this);
    QImage::QImage((QImage *)aQStack_58,iVar1 + iVar2 * iVar13 + iVar12 * 4,iVar3,iVar4,uVar5,uVar6,
                   0,0);
    QPainter::QPainter(aQStack_6c,aQStack_58);
    QPainter::setCompositionMode(aQStack_6c,3);
    iVar1 = param_2[2];
    iVar3 = param_2[3];
    QColor::setRgb(aQStack_48,0,0,0,0);
    local_30 = iVar1 + -1;
    local_38 = 0;
    local_34 = 0;
    local_2c = iVar3 + -1;
    QPainter::fillRect((QRect *)aQStack_6c,(QColor *)&local_38);
    local_38 = 0;
    local_34 = 0;
    QPainter::drawImage(aQStack_6c,(QPointF *)&local_38,aQStack_68);
    QPainter::end(aQStack_6c);
    QPainter::~QPainter(aQStack_6c);
    QImage::~QImage((QImage *)aQStack_58);
  }
  else if (*(int *)(param_1 + 8) == 1) {
    iVar3 = QImage::depth(aQStack_68);
    if (1 < iVar3) {
      QImage::alphaChannel();
      iVar3 = local_2c;
      local_2c = local_5c;
      local_5c = iVar3;
      QImage::~QImage((QImage *)&local_38);
      QImage::invertPixels(aQStack_68,0);
      QImage::convertToFormat_helper((QImage *)&local_38,aQStack_68,1,0);
      iVar3 = local_2c;
      local_2c = local_5c;
      local_5c = iVar3;
      QImage::~QImage((QImage *)&local_38);
    }
    iVar3 = QImage::width(aQStack_68);
    if (param_2[2] <= iVar3) {
      iVar3 = param_2[2];
    }
    iVar1 = QImage::height(aQStack_68);
    if (param_2[3] <= iVar1) {
      iVar1 = param_2[3];
    }
    iVar2 = QImage::bits(this);
    iVar12 = QImage::bytesPerLine();
    iVar13 = iVar3 + 7;
    if (iVar13 < 0) {
      iVar13 = iVar3 + 0xe;
    }
    for (iVar3 = 0; iVar3 < param_2[3]; iVar3 = iVar3 + 1) {
      iVar4 = *param_2;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 7;
      }
      iVar4 = iVar12 * (param_2[1] + iVar3) + (iVar4 >> 3) + iVar2;
      if (iVar3 < iVar1) {
        iVar7 = QImage::scanLine(aQStack_68,iVar3);
        iVar10 = 0;
        while( true ) {
          uVar9 = param_2[2];
          if ((int)uVar9 < 0) {
            uVar9 = uVar9 + 7;
          }
          if ((int)uVar9 >> 3 <= iVar10) break;
          if (iVar10 < iVar13 >> 3) {
            uVar9 = (uint)*(byte *)(iVar7 + iVar10);
          }
          else {
            *(undefined1 *)(iVar4 + iVar10) = 0;
          }
          if (iVar10 < iVar13 >> 3) {
            *(char *)(iVar4 + iVar10) = (char)uVar9;
          }
          iVar10 = iVar10 + 1;
        }
      }
      else {
        iVar7 = 0;
        while( true ) {
          iVar10 = param_2[2];
          if (iVar10 < 0) {
            iVar10 = iVar10 + 7;
          }
          if (iVar10 >> 3 <= iVar7) break;
          *(undefined1 *)(iVar4 + iVar7) = 0;
          iVar7 = iVar7 + 1;
        }
      }
    }
  }
  else {
    iVar3 = QImage::width(aQStack_68);
    if (param_2[2] <= iVar3) {
      iVar3 = param_2[2];
    }
    iVar1 = QImage::height(aQStack_68);
    if (param_2[3] <= iVar1) {
      iVar1 = param_2[3];
    }
    iVar2 = QImage::bits(this);
    iVar12 = QImage::bytesPerLine();
    iVar13 = QImage::depth(aQStack_68);
    if (iVar13 == 1) {
      for (iVar13 = 0; iVar13 < param_2[3]; iVar13 = iVar13 + 1) {
        if (iVar13 < iVar1) {
          iVar10 = param_2[1];
          iVar7 = *param_2;
          iVar4 = QImage::scanLine(aQStack_68,iVar13);
          for (uVar9 = 0; (int)uVar9 < param_2[2]; uVar9 = uVar9 + 1) {
            if ((int)uVar9 < iVar3) {
              if (((uint)*(byte *)(iVar4 + ((int)uVar9 >> 3)) & 1 << (~uVar9 & 7)) == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = 0xff;
              }
              *(undefined1 *)(iVar12 * (iVar10 + iVar13) + iVar7 + iVar2 + uVar9) = uVar8;
            }
          }
        }
      }
    }
    else {
      iVar13 = QImage::depth(aQStack_68);
      if (iVar13 == 8) {
        for (iVar13 = 0; iVar13 < param_2[3]; iVar13 = iVar13 + 1) {
          if (iVar13 < iVar1) {
            iVar11 = param_2[1];
            iVar7 = *param_2;
            iVar4 = QImage::scanLine(aQStack_68,iVar13);
            for (iVar10 = 0; uVar9 = param_2[2], iVar10 < (int)uVar9; iVar10 = iVar10 + 1) {
              if (iVar10 < iVar3) {
                uVar9 = (uint)*(byte *)(iVar4 + iVar10);
              }
              if (iVar10 < iVar3) {
                *(char *)(iVar12 * (iVar11 + iVar13) + iVar7 + iVar2 + iVar10) = (char)uVar9;
              }
            }
          }
        }
      }
    }
  }
  QImage::~QImage(aQStack_68);
  return;
}

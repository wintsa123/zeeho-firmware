// 功能：QRasterPaintEngine：绘制 CachedGlyphs。
// 名称：drawCachedGlyphs
// 地址：0x41b82778
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawCachedGlyphs(int, unsigned int const*, QFixedPoint const*, QFontEngine*)
    */

undefined4 __thiscall
QRasterPaintEngine::drawCachedGlyphs
          (QRasterPaintEngine *this,int param_1,uint *param_2,QFixedPoint *param_3,
          QFontEngine *param_4)

{
  int iVar1;
  int iVar2;
  QPainter *this_00;
  int *piVar3;
  undefined4 uVar4;
  QImage *pQVar5;
  void *pvVar6;
  int iVar7;
  QTextureGlyphCache *this_01;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  QTransform *pQVar13;
  int iVar14;
  undefined4 uVar15;
  uint in_fpscr;
  int local_d4;
  int local_d0;
  uint local_98;
  undefined4 uStack_94;
  int local_90;
  int local_8c;
  QTransform aQStack_88 [44];
  undefined4 local_5c;
  undefined4 local_58;

  iVar14 = *(int *)(this + 0x10);
  iVar1 = FUN_41b7defe();
  iVar2 = (**(code **)(*(int *)param_4 + 0x60))(param_4);
  if (iVar2 == 0) {
    local_d4 = *(int *)(param_4 + 0x58);
    if (local_d4 == 0) {
      local_d4 = *(int *)(iVar14 + 0x330);
    }
    pQVar13 = (QTransform *)(iVar1 + 0x6c);
    this_01 = (QTextureGlyphCache *)QFontEngine::glyphCache(param_4,0,local_d4,pQVar13);
    if (this_01 == (QTextureGlyphCache *)0x0) {
      this_01 = operator_new(0x68);
      *(undefined4 *)(this_01 + 4) = 0;
      *(undefined **)this_01 = &DAT_41bf0604;
      *(int *)(this_01 + 8) = local_d4;
      FUN_41aee078((QFontEngineGlyphCache *)(this_01 + 0xc),pQVar13);
      *(undefined4 *)(this_01 + 0x48) = 0;
      *(undefined4 *)(this_01 + 0x4c) = 0;
      *(undefined4 *)(this_01 + 0x50) = 0;
      *(undefined4 *)(this_01 + 0x54) = 0;
      *(undefined4 **)(this_01 + 0x38) = &QHashData::shared_null;
      *(undefined4 *)(this_01 + 0x3c) = 0;
      *(undefined4 **)(this_01 + 0x40) = &QHashData::shared_null;
      *(undefined4 *)(this_01 + 0x44) = 0;
      *(undefined ***)this_01 = &PTR_FUN_41ba3110_1_41bf2c60;
      QImage::QImage((QImage *)(this_01 + 0x58));
      QFontEngine::setGlyphCache(param_4,(void *)0x0,(QFontEngineGlyphCache *)this_01);
    }
    pQVar5 = (QImage *)(this_01 + 0x58);
    QTextureGlyphCache::populate(this_01,param_4,param_1,param_2,param_3);
    QTextureGlyphCache::fillInPendingGlyphs();
    iVar1 = QImage::bytesPerLine();
    iVar2 = QImage::depth(pQVar5);
    if (iVar2 == 0x20) {
      local_d0 = 2;
      iVar14 = 0;
    }
    else {
      iVar14 = 0;
      local_d0 = 0;
      if (iVar2 == 1) {
        iVar14 = 3;
      }
    }
    iVar7 = (**(code **)(*(int *)param_4 + 0xb0))(param_4,local_d4);
    iVar8 = QImage::bits(pQVar5);
    for (iVar11 = 0; iVar11 < param_1; iVar11 = iVar11 + 1) {
      uStack_94 = (**(code **)(*(int *)param_4 + 0x20))(param_4,*(int *)param_3);
      local_98 = param_2[iVar11];
      piVar3 = (int *)FUN_41b85480(this_01 + 0x38,&local_98);
      if ((piVar3[2] != 0) && (piVar3[3] != 0)) {
        iVar9 = (piVar3[4] + (*(int *)param_3 >> 6)) - iVar7;
        iVar10 = ((*(int *)(param_3 + 4) + 0x20 >> 6) - piVar3[5]) - iVar7;
        pvVar6 = (void *)(piVar3[1] * iVar1 + ((*piVar3 << local_d0) >> iVar14) + iVar8);
        if (local_d4 == 4) {
          FUN_41aee078(aQStack_88,pQVar13);
          QTransform::QTransform((QTransform *)&local_5c);
          QTransform::operator=(pQVar13,(QTransform *)&local_5c);
          local_90 = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
          pcVar12 = *(code **)(*(int *)this + 0xa8);
          local_8c = VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
          iVar9 = piVar3[2];
          iVar10 = piVar3[3];
          uVar15 = QImage::format(pQVar5);
          QImage::QImage((QImage *)&local_5c,pvVar6,iVar9,iVar10,iVar1,uVar15,0,0);
          (*pcVar12)(this,&local_90,(QTransform *)&local_5c);
          QImage::~QImage((QImage *)&local_5c);
          QTransform::operator=(pQVar13,aQStack_88);
        }
        else {
          alphaPenBlt(this,pvVar6,iVar1,iVar2,iVar9,iVar10,piVar3[2],piVar3[3]);
        }
      }
      param_3 = param_3 + 8;
    }
  }
  else {
    pQVar13 = (QTransform *)(iVar1 + 0x6c);
    this_00 = (QPainter *)QPaintEngine::painter((QPaintEngine *)this);
    piVar3 = (int *)QPainter::device(this_00);
    iVar1 = (**(code **)(*piVar3 + 8))();
    if (iVar1 == 1) {
      uVar15 = 0;
    }
    else {
      uVar15 = 2;
    }
    if ((*(byte *)(*(int *)(this + 0x10) + 0x33c) & 1) != 0) {
      uVar15 = 1;
    }
    local_d4 = 0;
    if (param_4[0x28] != (QFontEngine)0x0) {
      uVar15 = 3;
    }
    for (; local_d4 < param_1; local_d4 = local_d4 + 1) {
      uVar4 = (**(code **)(*(int *)param_4 + 0x20))(param_4,*(int *)param_3);
      local_90 = 0;
      local_8c = 0;
      pQVar5 = (QImage *)
               (**(code **)(*(int *)param_4 + 0x58))
                         (param_4,param_2[local_d4],uVar4,uVar15,pQVar13,&local_90);
      if ((pQVar5 != (QImage *)0x0) && (iVar1 = QImage::isNull(pQVar5), iVar1 == 0)) {
        if (param_4[0x28] == (QFontEngine)0x0) {
          pvVar6 = (void *)QImage::bits(pQVar5);
          iVar1 = QImage::bytesPerLine();
          iVar2 = QImage::depth(pQVar5);
          iVar8 = local_90 + (*(int *)param_3 >> 6);
          iVar11 = local_8c + (*(int *)(param_3 + 4) + 0x20 >> 6);
          iVar14 = QImage::width(pQVar5);
          iVar7 = QImage::height(pQVar5);
          alphaPenBlt(this,pvVar6,iVar1,iVar2,iVar8,iVar11,iVar14,iVar7);
        }
        else {
          FUN_41aee078(aQStack_88,pQVar13);
          QTransform::QTransform((QTransform *)&local_5c);
          QTransform::operator=(pQVar13,(QTransform *)&local_5c);
          local_5c = VectorSignedToFloat(local_90 + (*(int *)param_3 >> 6),
                                         (byte)(in_fpscr >> 0x16) & 3);
          local_58 = VectorSignedToFloat(local_8c + (*(int *)(param_3 + 4) + 0x20 >> 6),
                                         (byte)(in_fpscr >> 0x16) & 3);
          (**(code **)(*(int *)this + 0xa8))(this,(QTransform *)&local_5c,pQVar5);
          QTransform::operator=(pQVar13,aQStack_88);
        }
        (**(code **)(*(int *)param_4 + 0x5c))(param_4);
      }
      param_3 = param_3 + 8;
    }
  }
  return 1;
}

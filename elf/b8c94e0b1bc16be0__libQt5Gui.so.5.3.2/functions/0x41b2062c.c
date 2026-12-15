// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QGlyphRun::QGlyphRun、QRawFont::QRawFont、QThread::currentThread、FUN_41ade9bc、QTransform::QTransform，操作全局量 LAB_41b207d4、LAB_41b207ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2062c
// 地址：0x41b2062c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QGlyphRun *
FUN_41b2062c(QGlyphRun *param_1,QFontEngine *param_2,undefined4 param_3,float *param_4,uint *param_5
            ,undefined4 *param_6,undefined4 *param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int *local_c98;
  uint *local_c94;
  uint *local_c90;
  float local_c8c;
  float local_c88;
  float local_c84;
  float local_c80;
  undefined4 local_c60;
  int local_c5c;
  undefined1 *local_c58;
  undefined1 local_c50 [1024];
  undefined4 local_850;
  undefined4 local_84c;
  undefined1 *local_848;
  undefined1 local_840 [2052];

  fVar14 = 0.0;
  QGlyphRun::QGlyphRun(param_1);
  QRawFont::QRawFont((QRawFont *)&local_c98);
  *local_c98 = (int)param_2;
  iVar2 = QThread::currentThread();
  local_c98[2] = iVar2;
  FUN_41ade9bc(*local_c98 + 8);
  local_c60 = 0x100;
  local_850 = 0x100;
  uVar3 = *param_5;
  local_c5c = 0;
  local_84c = 0;
  local_848 = local_840;
  if ((uVar3 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x10;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    uVar4 = uVar4 | 0x20;
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    uVar4 = uVar4 | 0x40;
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    uVar4 = uVar4 | 1;
  }
  local_c58 = local_c50;
  QTransform::QTransform((QTransform *)&local_c8c);
  QFontEngine::getGlyphPositions
            (param_2,param_3,(QTransform *)&local_c8c,uVar4,&local_c60,&local_850);
  fVar8 = (float)QRawFont::ascent((QRawFont *)&local_c98);
  iVar2 = 0;
  fVar9 = (float)QRawFont::descent((QRawFont *)&local_c98);
  local_c94 = &QArrayData::shared_null;
  local_c90 = &QArrayData::shared_null;
  fVar13 = fVar14;
  do {
    if (local_c5c <= iVar2) {
      QGlyphRun::setGlyphIndexes((QVector *)param_1);
      QGlyphRun::setPositions((QVector *)param_1);
      QGlyphRun::setFlags(param_1,*param_5);
      QGlyphRun::setRawFont(param_1,(QRawFont *)&local_c98);
      uVar7 = *param_6;
      local_c88 = (float)QRawFont::ascent((QRawFont *)&local_c98);
      local_c8c = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      local_c84 = (float)VectorSignedToFloat(*param_7,(byte)(in_fpscr >> 0x16) & 3);
      local_c8c = local_c8c * 0.015625;
      local_c84 = local_c84 * 0.015625;
      local_c88 = fVar13 - local_c88;
      local_c80 = (fVar8 + fVar9 + fVar14) - fVar13;
      QGlyphRun::setBoundingRect(param_1,(QRectF *)&local_c8c);
      FUN_41ad9e1c(&local_c90);
      FUN_41af537c(&local_c94);
      if (local_848 != local_840) {
        free(local_848);
      }
      if (local_c58 != local_c50) {
        free(local_c58);
      }
      QRawFont::~QRawFont((QRawFont *)&local_c98);
      return param_1;
    }
    uVar5 = *(uint *)(local_c58 + iVar2 * 4);
    uVar4 = local_c94[1] + 1;
    uVar3 = local_c94[2] & 0x7fffffff;
    if (*local_c94 < 2) {
      if (uVar3 < uVar4) {
        uVar7 = 8;
        goto LAB_41b207d4;
      }
    }
    else {
      if (uVar3 < uVar4) {
        uVar7 = 8;
      }
      else {
        uVar7 = 0;
      }
LAB_41b207d4:
      if (uVar3 < uVar4) {
        uVar3 = uVar4;
      }
      FUN_41af5430(&local_c94,local_c94[1],uVar3,uVar7);
    }
    fVar15 = *param_4;
    fVar12 = param_4[1];
    *(uint *)((int)local_c94 + local_c94[3] + local_c94[1] * 4) = uVar5 & 0xffffff;
    local_c94[1] = local_c94[1] + 1;
    fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(local_848 + iVar2 * 8),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar4 = local_c90[1] + 1;
    uVar3 = local_c90[2] & 0x7fffffff;
    fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(local_848 + iVar2 * 8 + 4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar12 = fVar12 + fVar11 * 0.015625;
    if (*local_c90 < 2) {
      if (uVar3 < uVar4) {
        uVar7 = 8;
        goto LAB_41b207ee;
      }
    }
    else {
      if (uVar3 < uVar4) {
        uVar7 = 8;
      }
      else {
        uVar7 = 0;
      }
LAB_41b207ee:
      if (uVar3 < uVar4) {
        uVar3 = uVar4;
      }
      FUN_41b22b20(&local_c90,local_c90[1],uVar3,uVar7);
    }
    uVar3 = local_c90[1];
    pfVar6 = (float *)(local_c90[3] + uVar3 * 8 + (int)local_c90);
    *pfVar6 = fVar15 + fVar10 * 0.015625;
    pfVar6[1] = fVar12;
    local_c90[1] = uVar3 + 1;
    if (iVar2 == 0) {
      fVar14 = fVar12;
    }
    else {
      uVar3 = in_fpscr & 0xfffffff | (uint)(fVar12 < fVar14) << 0x1f |
              (uint)(fVar12 == fVar14) << 0x1e;
      in_fpscr = uVar3 | (uint)(NAN(fVar12) || NAN(fVar14)) << 0x1c;
      if (fVar12 <= fVar13) {
        fVar13 = fVar12;
      }
      bVar1 = (byte)(uVar3 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar14 = fVar12;
      }
      fVar12 = fVar13;
    }
    iVar2 = iVar2 + 1;
    fVar13 = fVar12;
  } while( true );
}

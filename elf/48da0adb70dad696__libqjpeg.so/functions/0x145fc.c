// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、QImage::colorTable、operator_new、jpeg_std_error、_setjmp，使用字符串 " "，并访问全局量 DAT_00012fbf，按多分支选择处理路径。
// 名称：FUN_000145fc
// 地址：0x145fc
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000145fc(int param_1,int param_2)

{
  size_t __n;
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  void *__src;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 *__dest;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  QArrayData *local_45c;
  undefined1 *local_458;
  undefined4 *local_454;
  int local_450;
  int iStack_44c;
  int local_448;
  QString aQStack_444 [4];
  undefined1 auStack_440 [4];
  undefined1 auStack_43c [4];
  int local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [4];
  QString aQStack_428 [4];
  undefined1 auStack_424 [4];
  code *local_420 [3];
  undefined4 local_414;
  QRect aQStack_410 [12];
  undefined4 local_404;
  undefined1 auStack_400 [4];
  int local_3fc;
  int local_3f8;
  int iStack_3f4;
  undefined1 auStack_3f0 [4];
  int local_3ec;
  int *local_3e8;
  int *piStack_3e4;
  undefined4 local_3e0;
  uint uStack_3dc;
  int local_3d8;
  uint uStack_3d4;
  undefined4 local_3d0 [6];
  int *local_3b8;
  int local_3b4;
  uint local_3b0;
  int local_3ac;
  undefined4 local_3a8;
  undefined1 local_2fa;
  undefined2 local_2f8;
  undefined2 local_2f6;
  uint local_2f0;
  undefined4 local_258 [2];
  undefined4 local_250;
  __jmp_buf_tag a_Stack_1d0 [2];

  iVar7 = QImageIOHandler::device();
  piVar9 = *(int **)(param_1 + 8);
  iVar10 = *piVar9;
  QImage::colorTable();
  local_458 = (undefined1 *)0x0;
  piVar3 = operator_new(0x1018);
  piVar3[2] = (int)&DAT_00012fbf;
  piVar3[5] = iVar7;
  piVar3[3] = (int)&LAB_00012f44_1;
  piVar3[4] = 0x12f8f;
  *piVar3 = (int)(piVar3 + 6);
  piVar3[1] = 0x1000;
  local_3d0[0] = jpeg_std_error(local_258);
  local_258[0] = 0x12e19;
  local_250 = 0x12dd1;
  iVar7 = _setjmp(a_Stack_1d0);
  if (iVar7 == 0) {
    jpeg_CreateCompress(local_3d0,0x3e,0x178);
    local_3b8 = piVar3;
    local_3b4 = QImage::width();
    local_3b0 = QImage::height();
    iVar7 = QImage::format();
    if (iVar7 - 1U < 3) {
      iVar7 = QImage::colorCount();
      do {
        iVar7 = iVar7 + -1;
        if (iVar7 == -1) {
          bVar1 = true;
          local_3ac = 1;
          goto LAB_00013e3e;
        }
        uVar11 = *(uint *)(local_45c + *(int *)(local_45c + 0xc) + iVar7 * 4);
        uVar8 = (uVar11 & 0xffff) >> 8;
      } while ((uVar8 == (uVar11 & 0xffffff) >> 0x10) && (uVar8 == (uVar11 & 0xff)));
      bVar1 = false;
      local_3ac = 3;
LAB_00013e3e:
      if (bVar1) {
        local_3a8 = 1;
      }
      else {
        local_3a8 = 2;
      }
    }
    else {
      local_3ac = 3;
      local_3a8 = 2;
      bVar1 = false;
    }
    jpeg_set_defaults(local_3d0);
    uVar4 = QImage::dotsPerMeterX();
    dVar16 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = QImage::dotsPerMeterX();
    dVar13 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = FUN_0001461c(SUB84((dVar13 * 2.54) / 100.0,0));
    dVar13 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    dVar13 = (dVar16 * 2.54) / 100.0 - dVar13;
    uVar8 = in_fpscr & 0xfffffff | (uint)(dVar13 < 0.0) << 0x1f;
    uVar11 = uVar8 | (uint)NAN(dVar13) << 0x1c;
    if ((byte)(uVar8 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1)) {
      dVar13 = -dVar13;
    }
    uVar4 = QImage::dotsPerMeterY();
    dVar17 = (double)VectorSignedToFloat(uVar4,(byte)(uVar11 >> 0x16) & 3);
    uVar4 = QImage::dotsPerMeterY();
    dVar16 = (double)VectorSignedToFloat(uVar4,(byte)(uVar11 >> 0x16) & 3);
    uVar4 = FUN_0001461c(SUB84((dVar16 * 2.54) / 100.0,0));
    dVar16 = (double)VectorSignedToFloat(uVar4,(byte)(uVar11 >> 0x16) & 3);
    dVar16 = (dVar17 * 2.54) / 100.0 - dVar16;
    uVar8 = uVar11 & 0xfffffff | (uint)(dVar16 < 0.0) << 0x1f;
    uVar11 = uVar8 | (uint)NAN(dVar16) << 0x1c;
    if ((byte)(uVar8 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1)) {
      dVar16 = -dVar16;
    }
    uVar4 = QImage::dotsPerMeterX();
    dVar14 = (double)VectorSignedToFloat(uVar4,(byte)(uVar11 >> 0x16) & 3);
    uVar4 = QImage::dotsPerMeterX();
    dVar17 = (double)VectorSignedToFloat(uVar4,(byte)(uVar11 >> 0x16) & 3);
    uVar4 = FUN_0001461c(SUB84(dVar17 / 100.0,0));
    dVar17 = (double)VectorSignedToFloat(uVar4,(byte)(uVar11 >> 0x16) & 3);
    dVar17 = dVar14 / 100.0 - dVar17;
    uVar11 = uVar11 & 0xfffffff | (uint)(dVar17 < 0.0) << 0x1f;
    uVar8 = uVar11 | (uint)NAN(dVar17) << 0x1c;
    if ((byte)(uVar11 >> 0x1f) != ((byte)(uVar8 >> 0x1c) & 1)) {
      dVar17 = -dVar17;
    }
    uVar4 = QImage::dotsPerMeterY();
    dVar15 = (double)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
    uVar4 = QImage::dotsPerMeterY();
    dVar14 = (double)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
    uVar4 = FUN_0001461c(SUB84(dVar14 / 100.0,0));
    dVar14 = (double)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
    dVar14 = dVar15 / 100.0 - dVar14;
    uVar8 = uVar8 & 0xfffffff;
    if (NAN(dVar14)) {
      dVar14 = -dVar14;
    }
    if ((float)((dVar17 + dVar14) * 2.54) <= (float)(dVar13 + dVar16)) {
      local_2fa = 2;
      iVar7 = QImage::dotsPerMeterX();
      local_2f8 = (undefined2)((iVar7 + 0x32) / 100);
      iVar7 = QImage::dotsPerMeterY();
      local_2f6 = (undefined2)((iVar7 + 0x32) / 100);
    }
    else {
      local_2fa = 1;
      uVar4 = QImage::dotsPerMeterX();
      dVar13 = (double)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
      local_2f8 = FUN_0001461c(SUB84((dVar13 * 2.54) / 100.0,0));
      uVar4 = QImage::dotsPerMeterY();
      dVar13 = (double)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
      local_2f6 = FUN_0001461c(SUB84((dVar13 * 2.54) / 100.0,0));
    }
    if (iVar10 < 0) {
      iVar10 = 0x4b;
    }
    else if (99 < iVar10) {
      iVar10 = 100;
    }
    jpeg_set_quality(local_3d0,iVar10,1);
    jpeg_start_compress(local_3d0,1);
    local_454 = &QMapDataBase::shared_null;
    QImage::textKeys();
    FUN_00014822(auStack_3f0,auStack_424);
    FUN_0001471c(auStack_424);
    while( true ) {
      piVar2 = local_3e8;
      if ((local_3ec != 0) || (local_3e8 == piStack_3e4)) break;
      local_3ec = 1;
      do {
        if (*(int *)(*piVar2 + 4) != 0) {
          QImage::text(aQStack_428);
          FUN_00014916(&local_454,piVar2,aQStack_428);
          FUN_000146e8(aQStack_428);
        }
        local_3ec = local_3ec + -1;
      } while (local_3ec != 0);
      local_3ec = 0;
      local_3e8 = local_3e8 + 1;
    }
    local_3ec = local_3ec + 1;
    FUN_0001471c(auStack_3f0);
    local_430 = QString::fromLatin1_helper("\n\n",2);
    QString::split(auStack_42c,piVar9 + 0x11,&local_430,0,1);
    FUN_00014822(auStack_400,auStack_42c);
    FUN_0001471c(auStack_42c);
    FUN_000146e8(&local_430);
    while( true ) {
      iVar7 = local_3f8;
      if ((local_3fc != 0) || (local_3f8 == iStack_3f4)) break;
      local_3fc = 1;
      do {
        iVar10 = QString::indexOf(iVar7,0x3a,0,1);
        if ((iVar10 < 0) || (iVar5 = QString::indexOf(iVar7,0x20,0,1), iVar10 <= iVar5)) {
          QString::left((int)&iStack_44c);
          QString::simplified();
          iVar10 = *(int *)(local_438 + 4);
          FUN_000146e8();
          if (iVar10 != 0) {
            QString::mid((int)auStack_440,iVar7);
            QString::simplified();
            FUN_00014916(&local_454,&iStack_44c,auStack_43c);
            FUN_000146e8(auStack_43c);
            FUN_000146e8(auStack_440);
          }
          piVar9 = &iStack_44c;
        }
        else {
          QString::simplified();
          if (*(int *)(local_450 + 4) != 0) {
            local_434 = QString::fromLatin1_helper("Description",0xb);
            FUN_00014916(&local_454,&local_434,&local_450);
            FUN_000146e8(&local_434);
          }
          piVar9 = &local_450;
        }
        FUN_000146e8(piVar9);
        local_3fc = local_3fc + -1;
      } while (local_3fc != 0);
      local_3fc = 0;
      local_3f8 = local_3f8 + 4;
    }
    local_3fc = local_3fc + 1;
    FUN_0001471c(auStack_400);
    if ((local_454[1] != 0) && (local_454[3] != 0)) {
      puVar6 = (undefined4 *)local_454[5];
      while (puVar6 != local_454 + 2) {
        QString::toLatin1_helper((QString *)&local_448);
        if (*(int *)(local_448 + 4) != 0) {
          QByteArray::append((char *)&local_448);
        }
        QString::toLatin1_helper(aQStack_444);
        QByteArray::append((QByteArray *)&local_448);
        FUN_000146ac(aQStack_444);
        if (0xfffa < *(int *)(local_448 + 4)) {
          QByteArray::truncate((int)&local_448);
        }
        jpeg_write_marker(local_3d0,0xfe,local_448 + *(int *)(local_448 + 0xc),
                          *(undefined4 *)(local_448 + 4));
        FUN_000146ac((QString *)&local_448);
        puVar6 = (undefined4 *)QMapNodeBase::nextNode();
      }
    }
    FUN_0001488c(&local_454);
    local_458 = operator_new__(local_3b4 * local_3ac);
    iVar7 = local_3b4;
    __n = local_3b4 * 3;
    while (__dest = local_458, local_2f0 < local_3b0) {
      uVar4 = QImage::format();
      switch(uVar4) {
      case 1:
      case 2:
        if (bVar1) {
          iVar10 = QImage::constScanLine(param_2);
          iVar5 = QImage::format();
          if (iVar5 == 2) {
            for (uVar8 = 0; (int)uVar8 < iVar7; uVar8 = uVar8 + 1) {
              __dest[uVar8] =
                   (char)((uint)*(undefined4 *)
                                 (local_45c +
                                 *(int *)(local_45c + 0xc) +
                                 ((int)(uint)*(byte *)(iVar10 + ((int)uVar8 >> 3)) >> (uVar8 & 7) &
                                 1U) * 4) >> 0x10);
            }
          }
          else {
            for (uVar8 = 0; (int)uVar8 < iVar7; uVar8 = uVar8 + 1) {
              __dest[uVar8] =
                   (char)((uint)*(undefined4 *)
                                 (local_45c +
                                 *(int *)(local_45c + 0xc) +
                                 ((int)(uint)*(byte *)(iVar10 + ((int)uVar8 >> 3)) >> (~uVar8 & 7) &
                                 1U) * 4) >> 0x10);
            }
          }
        }
        else {
          iVar10 = QImage::constScanLine(param_2);
          iVar5 = QImage::format();
          if (iVar5 == 2) {
            for (uVar8 = 0; (int)uVar8 < iVar7; uVar8 = uVar8 + 1) {
              uVar11 = (int)(uint)*(byte *)(iVar10 + ((int)uVar8 >> 3)) >> (uVar8 & 7) & 1;
              *__dest = (char)((uint)*(undefined4 *)
                                      (local_45c + *(int *)(local_45c + 0xc) + uVar11 * 4) >> 0x10);
              __dest[1] = (char)((uint)*(undefined4 *)
                                        (local_45c + *(int *)(local_45c + 0xc) + uVar11 * 4) >> 8);
              __dest[2] = (char)*(undefined4 *)(local_45c + *(int *)(local_45c + 0xc) + uVar11 * 4);
              __dest = __dest + 3;
            }
          }
          else {
            for (uVar8 = 0; (int)uVar8 < iVar7; uVar8 = uVar8 + 1) {
              uVar11 = (int)(uint)*(byte *)(iVar10 + ((int)uVar8 >> 3)) >> (~uVar8 & 7) & 1;
              *__dest = (char)((uint)*(undefined4 *)
                                      (local_45c + *(int *)(local_45c + 0xc) + uVar11 * 4) >> 0x10);
              __dest[1] = (char)((uint)*(undefined4 *)
                                        (local_45c + *(int *)(local_45c + 0xc) + uVar11 * 4) >> 8);
              __dest[2] = (char)*(undefined4 *)(local_45c + *(int *)(local_45c + 0xc) + uVar11 * 4);
              __dest = __dest + 3;
            }
          }
        }
        break;
      case 3:
        if (bVar1) {
          iVar5 = QImage::constScanLine(param_2);
          for (iVar10 = 0; iVar10 < iVar7; iVar10 = iVar10 + 1) {
            __dest[iVar10] =
                 (char)((uint)*(undefined4 *)
                               (local_45c +
                               (short)(ushort)*(byte *)(iVar5 + iVar10) * 4 +
                               *(int *)(local_45c + 0xc)) >> 0x10);
          }
        }
        else {
          iVar10 = QImage::constScanLine(param_2);
          pbVar12 = (byte *)(iVar10 + -1);
          while ((int)(pbVar12 + (1 - iVar10)) < iVar7) {
            pbVar12 = pbVar12 + 1;
            *__dest = (char)((uint)*(undefined4 *)
                                    (local_45c +
                                    (short)(ushort)*pbVar12 * 4 + *(int *)(local_45c + 0xc)) >> 0x10
                            );
            __dest[1] = (char)((uint)*(undefined4 *)
                                      (local_45c +
                                      (short)(ushort)*pbVar12 * 4 + *(int *)(local_45c + 0xc)) >> 8)
            ;
            __dest[2] = (char)*(undefined4 *)
                               (local_45c + (short)(ushort)*pbVar12 * 4 + *(int *)(local_45c + 0xc))
            ;
            __dest = __dest + 3;
          }
        }
        break;
      case 4:
      case 5:
      case 6:
        iVar10 = QImage::constScanLine(param_2);
        puVar6 = (undefined4 *)(iVar10 + -4);
        for (iVar10 = 0; iVar10 < iVar7; iVar10 = iVar10 + 1) {
          puVar6 = puVar6 + 1;
          *__dest = (char)((uint)*puVar6 >> 0x10);
          __dest[1] = (char)((uint)*puVar6 >> 8);
          __dest[2] = (char)*puVar6;
          __dest = __dest + 3;
        }
        break;
      default:
        local_3d8 = iVar7 + -1;
        uStack_3d4 = local_2f0;
        local_3e0 = 0;
        uStack_3dc = local_2f0;
        QImage::copy(aQStack_410);
        iVar10 = QImage::convertToFormat_inplace(aQStack_410,4,0);
        if (iVar10 == 0) {
          QImage::convertToFormat_helper(local_420,aQStack_410,4,0);
        }
        else {
          QPaintDevice::QPaintDevice((QPaintDevice *)local_420);
          local_414 = local_404;
          local_420[0] = jpeg_destroy_compress;
          local_404 = 0;
        }
        QImage::~QImage((QImage *)aQStack_410);
        iVar10 = QImage::constScanLine((int)local_420);
        puVar6 = (undefined4 *)(iVar10 + -4);
        for (iVar10 = 0; iVar10 < iVar7; iVar10 = iVar10 + 1) {
          puVar6 = puVar6 + 1;
          *__dest = (char)((uint)*puVar6 >> 0x10);
          __dest[1] = (char)((uint)*puVar6 >> 8);
          __dest[2] = (char)*puVar6;
          __dest = __dest + 3;
        }
        QImage::~QImage((QImage *)local_420);
        break;
      case 0xd:
        __src = (void *)QImage::constScanLine(param_2);
        memcpy(__dest,__src,__n);
      }
      jpeg_write_scanlines(local_3d0,&local_458,1);
    }
    uVar4 = 1;
    jpeg_finish_compress(local_3d0);
    jpeg_destroy_compress(local_3d0);
  }
  else {
    uVar4 = 0;
    jpeg_destroy_compress(local_3d0);
  }
  operator_delete(piVar3);
  if (local_458 != (undefined1 *)0x0) {
    operator_delete__(local_458);
  }
  iVar7 = FUN_00014682(local_45c);
  if (iVar7 == 0) {
    QArrayData::deallocate(local_45c,4,4);
  }
  return uVar4;
}

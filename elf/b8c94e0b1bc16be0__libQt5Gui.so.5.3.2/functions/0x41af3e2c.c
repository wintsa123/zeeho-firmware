// 功能：实现 transformed：处理相关业务逻辑；调用 QImage::transformed、QImage、width、height、trueMatrix，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41af3e42，按多分支选择处理路径。
// 名称：transformed
// 地址：0x41af3e2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::transformed(QTransform const&, Qt::TransformationMode) const */

QImage * QImage::transformed(QImage *param_1,QImage *param_2,QTransform *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QImage *this;
  int iVar8;
  uint *puVar9;
  quint24 *pqVar10;
  quint24 *pqVar11;
  ushort *puVar12;
  ushort *puVar13;
  uchar *puVar14;
  uchar *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  void *__s;
  size_t __n;
  undefined4 uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  uint in_fpscr;
  uint uVar26;
  float fVar27;
  undefined4 extraout_s1;
  char *extraout_s2;
  char *extraout_s3;
  float fVar28;
  float fVar29;
  float fVar30;
  uint local_bc;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_64;
  undefined4 local_60;
  char *local_5c;
  char *local_58;
  char *local_54;

  if (*(int *)(param_2 + 0xc) == 0) {
LAB_41af3e42:
    QImage(param_1);
    return param_1;
  }
  iVar4 = width(param_2);
  iVar5 = height(param_2);
  trueMatrix((QImage *)&local_90,param_3,iVar4,iVar5);
  iVar6 = QTransform::type((QTransform *)&local_90);
  bVar25 = SUB41(param_2,0);
  if (iVar6 < 3) {
    iVar6 = QTransform::type((QTransform *)&local_90);
    fVar29 = local_90;
    if (iVar6 == 0) {
      QImage(param_1,param_2);
      return param_1;
    }
    in_fpscr = in_fpscr & 0xfffffff;
    if ((local_90 == -1.0) && (local_84 == -1.0)) {
      mirrored_helper(SUB41(param_1,0),bVar25);
      return param_1;
    }
    fVar27 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar30 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar23 = in_fpscr | (uint)(local_84 < 0.0) << 0x1f;
    uVar26 = uVar23 | (uint)NAN(local_84) << 0x1c;
    bVar1 = (byte)(uVar23 >> 0x18);
    bVar2 = (byte)(uVar26 >> 0x18);
    if (param_4 == 0) {
      fVar28 = local_84;
      if (bVar1 >> 7 != (bVar2 >> 4 & 1)) {
        fVar28 = -local_84;
      }
      iVar6 = FUN_41ad8038(fVar27 * fVar28);
      uVar23 = uVar26 & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f;
      in_fpscr = uVar23 | (uint)NAN(fVar29) << 0x1c;
      if ((byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar29 = -fVar29;
      }
      iVar7 = FUN_41ad8038(fVar30 * fVar29);
    }
    else {
      fVar29 = local_84;
      if (bVar1 >> 7 != (bVar2 >> 4 & 1)) {
        fVar29 = -local_84;
      }
      uVar23 = in_fpscr | (uint)(local_90 < 0.0) << 0x1f;
      in_fpscr = uVar23 | (uint)NAN(local_90) << 0x1c;
      fVar28 = local_90;
      if ((byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar28 = -local_90;
      }
      iVar6 = (int)(longlong)(fVar27 * fVar29 + 0.9999);
      iVar7 = (int)(longlong)(fVar30 * fVar28 + 0.9999);
    }
    bVar3 = true;
    uVar23 = 0;
  }
  else {
    iVar6 = QTransform::type((QTransform *)&local_90);
    if (((iVar6 < 5) && (in_fpscr = in_fpscr & 0xfffffff, local_90 == 0.0)) && (local_84 == 0.0)) {
      if (local_8c == 1.0) {
        if (local_88 == -1.0) {
          uVar16 = height(param_2);
          uVar17 = width(param_2);
          uVar19 = format(param_2);
          QImage(param_1,uVar16,uVar17,uVar19);
          iVar4 = colorCount(param_2);
          if (0 < iVar4) {
            colorTable();
            setColorTable(param_1,&local_64);
            FUN_41af537c(&local_64);
          }
          iVar4 = width(param_2);
          iVar5 = height(param_2);
          uVar16 = format(param_2);
          switch(uVar16) {
          case 3:
            puVar14 = (uchar *)bits(param_2);
            iVar6 = bytesPerLine();
            puVar15 = (uchar *)bits(param_1);
            iVar7 = bytesPerLine();
            qt_memrotate270(puVar14,iVar4,iVar5,iVar6,puVar15,iVar7);
            return param_1;
          case 4:
          case 5:
          case 6:
          case 0x10:
          case 0x11:
          case 0x12:
            puVar22 = (uint *)bits(param_2);
            iVar6 = bytesPerLine();
            puVar9 = (uint *)bits(param_1);
            iVar7 = bytesPerLine();
            qt_memrotate270(puVar22,iVar4,iVar5,iVar6,puVar9,iVar7);
            return param_1;
          case 7:
          case 0xb:
          case 0xf:
            puVar12 = (ushort *)bits(param_2);
            iVar6 = bytesPerLine();
            puVar13 = (ushort *)bits(param_1);
            iVar7 = bytesPerLine();
            qt_memrotate270(puVar12,iVar4,iVar5,iVar6,puVar13,iVar7);
            return param_1;
          case 8:
          case 9:
          case 10:
          case 0xc:
          case 0xd:
            pqVar10 = (quint24 *)bits(param_2);
            iVar6 = bytesPerLine();
            pqVar11 = (quint24 *)bits(param_1);
            iVar7 = bytesPerLine();
            qt_memrotate270(pqVar10,iVar4,iVar5,iVar6,pqVar11,iVar7);
            return param_1;
          default:
            iVar6 = iVar5;
          }
          for (iVar7 = 0; iVar6 = iVar6 + -1, iVar7 < iVar5; iVar7 = iVar7 + 1) {
            iVar8 = colorCount(param_2);
            iVar18 = 0;
            if (iVar8 == 0) {
              for (; iVar18 < iVar4; iVar18 = iVar18 + 1) {
                uVar23 = pixel(param_2,iVar18,iVar7);
                setPixel(param_1,iVar6,iVar18,uVar23);
              }
            }
            else {
              for (iVar18 = 0; iVar18 < iVar4; iVar18 = iVar18 + 1) {
                uVar23 = pixelIndex(param_2,iVar18,iVar7);
                setPixel(param_1,iVar6,iVar18,uVar23);
              }
            }
          }
          return param_1;
        }
      }
      else if ((local_8c == -1.0) && (local_88 == 1.0)) {
        uVar16 = height(param_2);
        uVar17 = width(param_2);
        uVar19 = format(param_2);
        QImage(param_1,uVar16,uVar17,uVar19);
        iVar4 = colorCount(param_2);
        if (0 < iVar4) {
          colorTable();
          setColorTable(param_1,&local_64);
          FUN_41af537c(&local_64);
        }
        iVar4 = width(param_2);
        iVar5 = height(param_2);
        uVar16 = format(param_2);
        switch(uVar16) {
        case 3:
          puVar14 = (uchar *)bits(param_2);
          iVar6 = bytesPerLine();
          puVar15 = (uchar *)bits(param_1);
          iVar7 = bytesPerLine();
          qt_memrotate90(puVar14,iVar4,iVar5,iVar6,puVar15,iVar7);
          return param_1;
        case 4:
        case 5:
        case 6:
        case 0x10:
        case 0x11:
        case 0x12:
          puVar22 = (uint *)bits(param_2);
          iVar6 = bytesPerLine();
          puVar9 = (uint *)bits(param_1);
          iVar7 = bytesPerLine();
          qt_memrotate90(puVar22,iVar4,iVar5,iVar6,puVar9,iVar7);
          return param_1;
        case 7:
        case 0xb:
        case 0xf:
          puVar12 = (ushort *)bits(param_2);
          iVar6 = bytesPerLine();
          puVar13 = (ushort *)bits(param_1);
          iVar7 = bytesPerLine();
          qt_memrotate90(puVar12,iVar4,iVar5,iVar6,puVar13,iVar7);
          return param_1;
        case 8:
        case 9:
        case 10:
        case 0xc:
        case 0xd:
          pqVar10 = (quint24 *)bits(param_2);
          iVar6 = bytesPerLine();
          pqVar11 = (quint24 *)bits(param_1);
          iVar7 = bytesPerLine();
          qt_memrotate90(pqVar10,iVar4,iVar5,iVar6,pqVar11,iVar7);
          return param_1;
        default:
        }
        for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
          iVar18 = colorCount(param_2);
          iVar7 = 0;
          if (iVar18 == 0) {
            for (; iVar7 < iVar4; iVar7 = iVar7 + 1) {
              uVar23 = pixel(param_2,iVar7,iVar6);
              setPixel(param_1,iVar6,iVar4 - (iVar7 + 1),uVar23);
            }
          }
          else {
            for (iVar7 = 0; iVar7 < iVar4; iVar7 = iVar7 + 1) {
              uVar23 = pixelIndex(param_2,iVar7,iVar6);
              setPixel(param_1,iVar6,iVar4 - (iVar7 + 1),uVar23);
            }
          }
        }
        return param_1;
      }
    }
    local_5c = (char *)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    local_64 = 0;
    local_60 = 0;
    local_58 = (char *)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    QPolygonF::QPolygonF((QPolygonF *)&local_a4,(QRectF *)&local_64);
    QTransform::map((QPolygonF *)&local_a0);
    if (local_a0 != local_a4) {
      FUN_41ad9c76((QRectF *)&local_64,(QPolygonF *)&local_a0);
      iVar6 = local_a4;
      local_a4 = local_64;
      local_64 = iVar6;
      FUN_41ad9e1c((QRectF *)&local_64);
    }
    uVar23 = 1;
    FUN_41ad9e1c((QPolygonF *)&local_a0);
    local_64 = QPolygonF::boundingRect((QPolygonF *)&local_a4);
    local_60 = extraout_s1;
    local_5c = extraout_s2;
    local_58 = extraout_s3;
    QRectF::toAlignedRect();
    iVar7 = (local_98 - local_a0) + 1;
    iVar6 = local_94 - local_9c;
    FUN_41ad9e1c((QPolygonF *)&local_a4);
    iVar6 = iVar6 + 1;
    bVar3 = false;
  }
  if ((iVar7 == 0) || (iVar6 == 0)) goto LAB_41af3e42;
  if ((bVar3) && (param_4 == 1)) {
    if (0.0 <= local_90) {
      if (0.0 <= local_84) {
        FUN_41af3dac(param_1,param_2,iVar7,iVar6);
        return param_1;
      }
      this = (QImage *)&local_64;
      mirrored_helper(SUB41(this,0),bVar25);
      FUN_41af3dac(param_1,this,iVar7,iVar6);
    }
    else {
      this = (QImage *)&local_64;
      mirrored_helper(SUB41(this,0),bVar25);
      FUN_41af3dac(param_1,this,iVar7,iVar6);
    }
    goto LAB_41af3f5e;
  }
  uVar26 = depth(param_2);
  uVar16 = bytesPerLine();
  uVar17 = bits(param_2);
  local_bc = *(uint *)(*(int *)(param_2 + 0xc) + 0x20);
  if (((uVar23 != 0) || (param_4 == 1)) &&
     (((int)local_bc < 4 || (iVar18 = hasAlphaChannel(param_2), iVar18 == 0)))) {
    if (*(int *)(*(int *)(param_2 + 0xc) + 0x20) - 7U < 10) {
      local_bc = (uint)(byte)(&DAT_41bc8d30)[*(int *)(*(int *)(param_2 + 0xc) + 0x20)];
    }
    else {
      local_bc = 6;
    }
  }
  QImage((QImage *)&local_a0,iVar7,iVar6,local_bc);
  iVar7 = isNull((QImage *)&local_a0);
  if (iVar7 == 0) {
    if (local_bc - 1 < 3) {
      FUN_41af5406(local_94 + 0x18,*(int *)(param_2 + 0xc) + 0x18);
      *(byte *)(local_94 + 0x40) =
           *(byte *)(local_94 + 0x40) & 0xfb |
           (byte)((uVar23 | (*(byte *)(*(int *)(param_2 + 0xc) + 0x40) & 7) >> 2) << 2);
    }
    uVar19 = dotsPerMeterX(param_2);
    uVar19 = VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(local_94 + 0x30) = uVar19;
    uVar19 = dotsPerMeterY(param_2);
    iVar7 = local_94;
    uVar19 = VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(local_94 + 0x34) = uVar19;
    uVar19 = devicePixelRatio(param_2);
    iVar18 = local_94;
    *(undefined4 *)(iVar7 + 0x14) = uVar19;
    if (uVar26 == 8) {
      puVar22 = *(uint **)(local_94 + 0x18);
      uVar23 = puVar22[1];
      if (0xff < (int)uVar23) goto LAB_41af451a;
      uVar24 = uVar23 + 1;
      uVar21 = puVar22[2] & 0x7fffffff;
      if (*puVar22 < 2) {
        if (uVar21 < uVar24) {
          uVar19 = 8;
          goto LAB_41af45fa;
        }
      }
      else {
        if (uVar21 < uVar24) {
          uVar19 = 8;
        }
        else {
          uVar19 = 0;
        }
LAB_41af45fa:
        if (uVar21 < uVar24) {
          uVar21 = uVar24;
        }
        FUN_41af5430(local_94 + 0x18,uVar23,uVar21,uVar19);
      }
      iVar7 = *(int *)(iVar18 + 0x18);
      *(undefined4 *)(iVar7 + *(int *)(iVar7 + 4) * 4 + *(int *)(iVar7 + 0xc)) = 0;
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      __s = (void *)bits((QImage *)&local_a0);
      iVar7 = *(int *)(*(int *)(local_94 + 0x18) + 4) + -1;
      __n = byteCount((QImage *)&local_a0);
LAB_41af4594:
      memset(__s,iVar7,__n);
    }
    else {
      if ((int)uVar26 < 9) {
        bVar25 = uVar26 == 1;
      }
      else {
        if (uVar26 == 0x20) goto LAB_41af451a;
        bVar25 = (uVar26 & 0xfffffff7) == 0x10;
      }
      if (bVar25) {
LAB_41af451a:
        __s = (void *)bits((QImage *)&local_a0);
        __n = byteCount((QImage *)&local_a0);
        iVar7 = 0;
        goto LAB_41af4594;
      }
    }
    if ((int)local_bc < 4) {
      QTransform::inverted((bool *)&local_64);
      QTransform::operator=((QTransform *)&local_90,(QTransform *)&local_64);
      if (local_a4._0_1_ == (QPolygonF)0x0) goto LAB_41af4496;
      iVar7 = format(param_2);
      uVar19 = bytesPerLine();
      uVar20 = bits((QImage *)&local_a0);
      FUN_41af14d8((QTransform *)&local_90,0,iVar7 != 1,uVar26,uVar20,uVar19,0,iVar6,uVar17,uVar16,
                   iVar4,iVar5);
    }
    else {
      QPainter::QPainter((QPainter *)&local_a4,(QPaintDevice *)&local_a0);
      if (param_4 == 1) {
        QPainter::setRenderHint((QPainter *)&local_a4,1,1);
        QPainter::setRenderHint((QPainter *)&local_a4,4,1);
      }
      QPainter::setTransform((QTransform *)&local_a4,SUB41((QTransform *)&local_90,0));
      local_64 = 0;
      local_60 = 0;
      QPainter::drawImage((QPainter *)&local_a4,(QPointF *)&local_64,param_2);
      QPainter::~QPainter((QPainter *)&local_a4);
    }
    FUN_41af4e28(param_1,&local_a0);
  }
  else {
    local_64 = 1;
    local_60 = 0x1103;
    local_5c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_58 = "QImage QImage::transformed(const QTransform&, Qt::TransformationMode) const";
    local_54 = "default";
    QMessageLogger::warning((char *)&local_64,"QImage: out of memory, returning null image");
LAB_41af4496:
    QImage(param_1);
  }
  this = (QImage *)&local_a0;
LAB_41af3f5e:
  ~QImage(this);
  return param_1;
}

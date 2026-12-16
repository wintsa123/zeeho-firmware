// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4196683a、QPainter::opacity、QGraphicsItem::isWidget、QMetaObject::cast、QGraphicsProxyWidget::widget，操作全局量 LAB_4196d59a、LAB_4196d494，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196d2e4
// 地址：0x4196d2e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196d2e4(int param_1,QGraphicsItem *param_2,QTransform *param_3,undefined4 param_4,
                 int param_5,undefined1 param_6)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  QGraphicsProxyWidget *this;
  QWidget *this_00;
  int *piVar4;
  undefined4 uVar5;
  QRectF *pQVar6;
  QTransform *this_01;
  QTransform *pQVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  QGraphicsItemPrivate *this_02;
  uint in_fpscr;
  float fVar19;
  float fVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  double dVar21;
  double dVar22;
  int local_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  byte local_185;
  Key aKStack_184 [4];
  QRegion aQStack_180 [4];
  QRegion aQStack_17c [4];
  int local_178;
  int local_174;
  undefined4 local_170;
  undefined4 local_16c;
  float local_168;
  float local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  float fStack_158;
  float fStack_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  float local_f8;
  float local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  QPixmap aQStack_e0 [24];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_44;
  undefined4 uStack_40;
  Key aKStack_3c [8];

  this_02 = *(QGraphicsItemPrivate **)(param_2 + 4);
  uVar16 = ((byte)this_02[0xa6] & 0x3f) >> 4;
  if (((byte)this_02[0xa6] & 0x30) == 0) {
    FUN_4196683a(param_2,param_3,param_4,param_5,1,param_6);
    return;
  }
  fVar19 = (float)QPainter::opacity();
  iVar3 = QGraphicsItem::isWidget(param_2);
  fVar2 = fVar19;
  if (((iVar3 != 0) &&
      (this = (QGraphicsProxyWidget *)
              QMetaObject::cast((QObject *)&QGraphicsProxyWidget::staticMetaObject),
      this != (QGraphicsProxyWidget *)0x0)) &&
     (iVar3 = QGraphicsProxyWidget::widget(this), iVar3 != 0)) {
    this_00 = (QWidget *)QGraphicsProxyWidget::widget(this);
    fVar20 = (float)QWidget::windowOpacity(this_00);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar20 < 1.0) {
      fVar2 = fVar19 * fVar20;
    }
  }
  (**(code **)(*(int *)param_2 + 0xc))(param_2);
  local_170 = extraout_s0;
  local_16c = extraout_s1;
  local_168 = extraout_s2;
  local_164 = extraout_s3;
  local_160 = extraout_s0;
  uStack_15c = extraout_s1;
  fStack_158 = extraout_s2;
  fStack_154 = extraout_s3;
  FUN_41966762(&local_160);
  iVar3 = FUN_419702c0();
  if (iVar3 != 0) {
    return;
  }
  QPixmapCache::Key::Key(aKStack_184);
  QPixmap::QPixmap(aQStack_e0);
  piVar4 = (int *)QGraphicsItemPrivate::extraItemCache(this_02);
  if (uVar16 == 1) {
    QPixmapCache::Key::operator=(aKStack_184,(Key *)(piVar4 + 6));
  }
  else {
    if (param_5 == 0) {
      local_9c = 0;
    }
    else {
      local_9c = param_5 + 8;
    }
    if (*(int *)(piVar4[7] + 0xc) == 0) {
LAB_4196d59a:
      QTransform::QTransform((QTransform *)&local_70);
      local_44 = 0;
      uStack_40 = 0;
      QPixmapCache::Key::Key(aKStack_3c);
    }
    else {
      piVar12 = (int *)FUN_41970d5c(piVar4 + 7,&local_9c,0);
      if (*piVar12 == piVar4[7]) goto LAB_4196d59a;
      FUN_4197067e(&local_70,*piVar12 + 0xc);
    }
    QPixmapCache::Key::operator=(aKStack_184,aKStack_3c);
    QPixmapCache::Key::~Key(aKStack_3c);
  }
  iVar3 = QPixmapCache::find(aKStack_184,aQStack_e0);
  uVar8 = 0;
  if (uVar16 == 1) {
    QRectF::toAlignedRect();
    fVar20 = (float)piVar4[4];
    if (((int)fVar20 < 0) || (fVar15 = (float)piVar4[5], (int)fVar15 < 0)) {
      FUN_41876a52(&local_120,&local_110);
      fVar15 = fStack_11c;
      fVar20 = local_120;
      if (piVar4[4] < 0) {
        iVar11 = 2;
      }
      else if (piVar4[5] < 0) {
        iVar11 = 2;
      }
      else {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0;
      uVar8 = 1;
    }
    iVar17 = iVar11 * 2;
    local_110 = local_110 - iVar11;
    local_10c = local_10c - iVar11;
    local_108 = local_108 + iVar11;
    local_104 = iVar11 + local_104;
    iVar11 = QPixmap::isNull();
    if ((iVar11 == 0) &&
       ((uVar8 != 0 ||
        ((QPixmap::size(), iVar17 + (int)fVar20 == local_70 && (iVar17 + (int)fVar15 == local_6c))))
       )) {
      if ((((*piVar4 != local_110) || (piVar4[2] != local_108)) || (piVar4[1] != local_10c)) ||
         (piVar4[3] != local_104)) goto LAB_4196d494;
      if (((char)piVar4[9] != '\0') || (*(int *)(piVar4[8] + 4) != 0)) goto LAB_4196d4aa;
    }
    else {
      local_9c = iVar17 + (int)fVar20;
      local_98 = iVar17 + (int)fVar15;
      QPixmap::QPixmap((QPixmap *)&local_70,(QSize *)&local_9c);
      FUN_418a7864(aQStack_e0,(QPixmap *)&local_70);
      QPixmap::~QPixmap((QPixmap *)&local_70);
LAB_4196d494:
      *piVar4 = local_110;
      piVar4[1] = local_10c;
      piVar4[2] = local_108;
      piVar4[3] = local_104;
      FUN_41960dbc(piVar4 + 8);
      *(undefined1 *)(piVar4 + 9) = 1;
LAB_4196d4aa:
      if (iVar3 != 0) {
        QPixmapCache::remove(aKStack_184);
      }
      QTransform::QTransform((QTransform *)&local_70);
      if (uVar8 != 0) {
        fVar15 = (float)VectorSignedToFloat(fVar15,(byte)(in_fpscr >> 0x16) & 3);
        fVar20 = (float)VectorSignedToFloat(fVar20,(byte)(in_fpscr >> 0x16) & 3);
        QTransform::scale(fVar20 / local_168,fVar15 / local_164);
      }
      fVar15 = (float)VectorSignedToFloat(-local_10c,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat(-local_110,(byte)(in_fpscr >> 0x16) & 3);
      QTransform::translate(fVar20,fVar15);
      FUN_41970384(param_1 + 0x11c,param_4);
      QRegion::QRegion((QRegion *)&local_130);
      uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_f8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_f4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_100 = 0;
      if ((char)piVar4[9] == '\0') {
        for (iVar3 = 0; iVar11 = piVar4[8], iVar3 < *(int *)(iVar11 + 4); iVar3 = iVar3 + 1) {
          piVar12 = (int *)(iVar11 + iVar3 * 0x10 + *(int *)(iVar11 + 0xc));
          local_f0 = *piVar12;
          local_ec = piVar12[1];
          local_e8 = piVar12[2];
          local_e4 = piVar12[3];
          FUN_4190e1fc(&local_100,&local_f0);
          QTransform::mapRect((QRectF *)&local_70);
          local_c8 = extraout_s0_00;
          local_c4 = extraout_s1_00;
          local_c0 = extraout_s2_00;
          local_bc = extraout_s3_00;
          QRectF::toAlignedRect();
          QRegion::operator+=((QRegion *)&local_130,(QRect *)&local_9c);
        }
      }
      else {
        local_100 = local_170;
        uStack_fc = local_16c;
        local_f8 = local_168;
        local_f4 = local_164;
      }
      *(undefined4 *)(param_1 + 0x14c) = local_100;
      *(undefined4 *)(param_1 + 0x150) = uStack_fc;
      *(float *)(param_1 + 0x154) = local_f8;
      *(float *)(param_1 + 0x158) = local_f4;
      uVar5 = QPainter::renderHints();
      FUN_4196d170(aQStack_e0,param_2,(QRegion *)&local_130,(QRectF *)&local_70,uVar5,
                   param_1 + 0x11c,param_6);
      QPixmapCache::insert((QPixmap *)&local_9c);
      QPixmapCache::Key::operator=((Key *)(piVar4 + 6),(Key *)&local_9c);
      QPixmapCache::Key::~Key((Key *)&local_9c);
      *(undefined1 *)(piVar4 + 9) = 0;
      FUN_41960dbc(piVar4 + 8);
      QRegion::~QRegion((QRegion *)&local_130);
    }
    if (fVar2 == fVar19) {
      local_70 = local_110;
      local_6c = local_10c;
      FUN_4197035e(param_3,&local_70,aQStack_e0);
    }
    else {
      QPainter::setOpacity(fVar2);
      local_70 = local_110;
      local_6c = local_10c;
      FUN_4197035e(param_3,&local_70,aQStack_e0);
      QPainter::setOpacity(fVar19);
    }
  }
  else {
    if (uVar16 != 2) {
      QPixmap::~QPixmap(aQStack_e0);
      goto LAB_4196deea;
    }
    pQVar6 = (QRectF *)QPainter::worldTransform();
    QTransform::mapRect(pQVar6);
    local_150 = extraout_s0_01;
    local_14c = extraout_s1_01;
    local_148 = extraout_s2_01;
    local_144 = extraout_s3_01;
    FUN_418910dc(&local_70);
    local_140 = local_70 + -1;
    local_138 = local_68 + 1;
    local_13c = local_6c + -1;
    local_134 = local_64 + 1;
    if ((local_140 <= local_138) && (local_13c <= local_134)) {
      if (param_5 == 0) {
        local_130 = param_5;
        local_12c = param_5;
        local_128 = -1;
        local_124 = -1;
      }
      else {
        iVar11 = *(int *)(param_5 + 0x14);
        local_128 = *(int *)(iVar11 + 0x18) - *(int *)(iVar11 + 0x10);
        local_124 = *(int *)(iVar11 + 0x1c) - *(int *)(iVar11 + 0x14);
        local_130 = 0;
        local_12c = 0;
        iVar11 = QRect::intersects((QRect *)&local_130);
        if (iVar11 == 0) goto LAB_4196d682;
      }
      iVar17 = *(int *)(this_02 + 4);
      piVar12 = (int *)(iVar17 + *(int *)(iVar17 + 8) * 4 + 0x10);
      for (iVar11 = 0; iVar11 < *(int *)(iVar17 + 0xc) - *(int *)(iVar17 + 8); iVar11 = iVar11 + 1)
      {
        if (*(int *)*piVar12 == 3) {
          QVariant::QVariant((QVariant *)&local_70,(QVariant *)((int *)*piVar12 + 2));
          goto LAB_4196d7a4;
        }
        piVar12 = piVar12 + 1;
      }
      local_68 = -0x80000000;
      local_70 = 0;
LAB_4196d7a4:
      QVariant::toSize();
      QVariant::~QVariant((QVariant *)&local_70);
      if (((local_178 < 1) || (local_174 < 1)) ||
         ((local_138 - local_140 < local_178 && (local_134 - local_13c < local_174)))) {
        if (param_5 != 0) {
          param_5 = param_5 + 8;
        }
        local_70 = param_5;
        this_01 = (QTransform *)FUN_41970da0(piVar4 + 7,(QPixmap *)&local_70);
        local_185 = 1;
        QTransform::inverted((bool *)&local_c8);
        if (local_185 != 0) {
          pQVar7 = (QTransform *)QPainter::worldTransform();
          QTransform::operator*=((QTransform *)&local_c8,pQVar7);
        }
        pQVar7 = (QTransform *)QPainter::worldTransform();
        QTransform::operator=(this_01,pQVar7);
        uVar16 = (uint)local_185;
        if ((uVar16 == 0) || (iVar11 = QTransform::type(), 1 < iVar11)) {
LAB_4196d874:
          uVar18 = 1;
          *(undefined1 *)(piVar4 + 9) = 1;
          FUN_41960dbc(piVar4 + 8);
          *(undefined4 *)(this_01 + 0x2c) = 0;
          *(undefined4 *)(this_01 + 0x30) = 0;
          QPixmap::QPixmap((QPixmap *)&local_70);
          FUN_418a7864(aQStack_e0,(QPixmap *)&local_70);
          QPixmap::~QPixmap((QPixmap *)&local_70);
LAB_4196d89e:
          uVar16 = uVar8;
          if (((local_128 != local_130 + -1) || (local_124 != local_12c + -1)) &&
             (iVar11 = QRect::contains((QRect *)&local_130,SUB41(&local_140,0)), iVar11 == 0)) {
            dVar21 = (double)VectorSignedToFloat((local_128 - local_130) + 1,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar22 = (double)VectorSignedToFloat((local_138 - local_140) + 1,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
            if (dVar21 * 1.2 < dVar22) {
              uVar16 = 1;
            }
            else {
              dVar21 = (double)VectorSignedToFloat((local_124 - local_12c) + 1,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat((local_134 - local_13c) + 1,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              if (dVar21 * 1.2 < dVar22) {
                uVar16 = 1;
              }
              else {
                uVar16 = 0;
              }
            }
          }
        }
        else {
          pfVar9 = (float *)QPainter::worldTransform();
          iVar11 = QTransform::type();
          if (2 < iVar11) {
            if (((iVar11 != 4) || (in_fpscr = in_fpscr & 0xfffffff, *pfVar9 != 0.0)) ||
               (pfVar9[3] != 0.0)) goto LAB_4196d874;
            fVar20 = pfVar9[2];
            if (pfVar9[1] == 1.0) {
              if (fVar20 != -1.0) {
                bVar1 = fVar20 == 1.0;
LAB_4196db16:
                in_fpscr = in_fpscr | (uint)bVar1 << 0x1e;
                if ((byte)(in_fpscr >> 0x1e) == 0) goto LAB_4196d874;
              }
            }
            else {
              if (pfVar9[1] != -1.0) goto LAB_4196d874;
              if (fVar20 != 1.0) {
                bVar1 = fVar20 == -1.0;
                goto LAB_4196db16;
              }
            }
          }
          if (((local_128 == local_130 + -1) && (local_124 == local_12c + -1)) ||
             ((*(int *)(this_01 + 0x2c) == 0 && (*(int *)(this_01 + 0x30) == 0)))) {
            uVar18 = 0;
            goto LAB_4196d89e;
          }
          uVar18 = 0;
        }
        QRegion::QRegion(aQStack_180);
        if (uVar16 == 0) {
          *(undefined4 *)(this_01 + 0x2c) = 0;
          *(undefined4 *)(this_01 + 0x30) = 0;
          FUN_41876a52(&local_9c,(QRect *)&local_140);
          QPixmap::size();
          if ((local_9c != local_70) || (local_98 != local_6c)) {
            uVar18 = 1;
            FUN_41876a52((QSize *)&local_9c,(QRect *)&local_140);
            QPixmap::QPixmap((QPixmap *)&local_70,(QSize *)&local_9c);
            FUN_418a7864(aQStack_e0,(QPixmap *)&local_70);
            QPixmap::~QPixmap((QPixmap *)&local_70);
            *(undefined1 *)(piVar4 + 9) = 1;
            FUN_41960dbc(piVar4 + 8);
          }
        }
        else {
          if (local_140 < local_130) {
            iVar11 = local_130 - local_140;
          }
          else {
            iVar11 = 0;
          }
          if (local_13c < local_12c) {
            iVar17 = local_12c - local_13c;
          }
          else {
            iVar17 = 0;
          }
          QRect::operator&((QRect *)&local_198,(QRect *)&local_140);
          local_140 = local_198;
          local_13c = iStack_194;
          local_138 = iStack_190;
          local_134 = iStack_18c;
          uVar8 = QPixmap::isNull();
          if (uVar8 != 0) {
            *(undefined4 *)(this_01 + 0x2c) = 0;
            *(undefined4 *)(this_01 + 0x30) = 0;
            *(undefined1 *)(piVar4 + 9) = 1;
            FUN_41960dbc(piVar4 + 8);
            uVar18 = uVar8;
          }
          if ((iVar11 == *(int *)(this_01 + 0x2c)) && (iVar17 == *(int *)(this_01 + 0x30))) {
            FUN_41876a52(&local_9c,&local_140);
            QPixmap::size();
            if ((local_9c != local_70) || (local_98 != local_6c)) goto LAB_4196db40;
          }
          else {
LAB_4196db40:
            iVar13 = *(int *)(this_01 + 0x2c);
            iVar14 = *(int *)(this_01 + 0x30);
            FUN_41876a52((QSize *)&local_9c,&local_140);
            QPixmap::QPixmap((QPixmap *)&local_70,(QSize *)&local_9c);
            QColor::QColor((QColor *)&local_9c,0x13);
            QPixmap::fill((QColor *)&local_70);
            iVar10 = QPixmap::isNull();
            if (iVar10 == 0) {
              QPainter::QPainter((QPainter *)&local_f0,(QPaintDevice *)&local_70);
              local_9c = iVar13 - iVar11;
              local_98 = iVar14 - iVar17;
              FUN_4197035e((QPainter *)&local_f0,(QSize *)&local_9c,aQStack_e0);
              QPainter::end();
              QPainter::~QPainter((QPainter *)&local_f0);
            }
            QRegion::QRegion((QRegion *)&local_110);
            QPixmap::rect();
            QRegion::operator+=((QRegion *)&local_110,(QRect *)&local_9c);
            iVar10 = QPixmap::isNull();
            if (iVar10 == 0) {
              iVar13 = iVar13 - iVar11;
              iVar14 = iVar14 - iVar17;
              QPixmap::size();
              local_94 = iVar13 + local_f0 + -1;
              local_90 = iVar14 + local_ec + -1;
              local_9c = iVar13;
              local_98 = iVar14;
              QRegion::QRegion((QRegion *)&local_100,(QRect *)&local_9c,0);
              QRegion::operator-=((QRegion *)&local_110,(QRegion *)&local_100);
              QRegion::~QRegion((QRegion *)&local_100);
            }
            QRegion::operator=(aQStack_180,(QRegion *)&local_110);
            QPixmap::operator=(aQStack_e0,(QPixmap *)&local_70);
            QRegion::~QRegion((QRegion *)&local_110);
            QPixmap::~QPixmap((QPixmap *)&local_70);
            uVar18 = uVar16;
          }
          *(int *)(this_01 + 0x2c) = iVar11;
          *(int *)(this_01 + 0x30) = iVar17;
        }
        if ((((char)piVar4[9] == '\0') && (*(int *)(piVar4[8] + 4) == 0)) &&
           (iVar11 = QRegion::isEmpty(), iVar11 != 0)) {
          if (uVar18 != 0) goto LAB_4196de08;
        }
        else {
          if (iVar3 != 0) {
            QPixmapCache::remove(aKStack_184);
          }
          fVar20 = (float)VectorSignedToFloat(local_140,(byte)(in_fpscr >> 0x16) & 3);
          fVar15 = (float)VectorSignedToFloat(local_13c,(byte)(in_fpscr >> 0x16) & 3);
          uVar5 = QPainter::worldTransform();
          FUN_4188a994((QTransform *)&local_9c,uVar5);
          if ((((uint)fVar20 | (uint)fVar15) & 0x7fffffff) != 0) {
            QTransform::fromTranslate(-fVar20,-fVar15);
            QTransform::operator*=((QTransform *)&local_9c,(QTransform *)&local_70);
          }
          QRegion::QRegion(aQStack_17c,aQStack_180);
          if ((char)piVar4[9] == '\0') {
            for (iVar3 = 0; iVar3 < *(int *)(piVar4[8] + 4); iVar3 = iVar3 + 1) {
              QTransform::mapRect((QRectF *)&local_9c);
              local_100 = extraout_s0_02;
              uStack_fc = extraout_s1_02;
              local_f8 = extraout_s2_02;
              local_f4 = extraout_s3_02;
              FUN_418910dc(&local_f0,&local_100);
              local_68 = local_e8 + 1;
              local_70 = local_f0 + -1;
              local_6c = local_ec + -1;
              local_64 = local_e4 + 1;
              QRegion::operator+=(aQStack_17c,(QRect *)&local_70);
            }
          }
          fStack_11c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_118 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_120 = 0.0;
          if ((char)piVar4[9] == '\0') {
            for (iVar3 = 0; iVar11 = piVar4[8], iVar3 < *(int *)(iVar11 + 4); iVar3 = iVar3 + 1) {
              FUN_4190e1fc(&local_120,iVar11 + *(int *)(iVar11 + 0xc) + iVar3 * 0x10);
            }
            QTransform::inverted((bool *)&local_70);
            QRegion::rects();
            FUN_4188b2c8(&local_110,&local_f0);
            local_10c = 0;
            local_108 = local_110 + *(int *)(local_110 + 0xc);
            local_104 = local_110 + *(int *)(local_110 + 0xc) + *(int *)(local_110 + 4) * 0x10;
            FUN_4188ad1e(&local_f0);
            for (; (iVar3 = local_10c + 1, local_10c == 0 && (local_10c = 1, local_108 != local_104)
                   ); local_108 = local_108 + 0x10) {
              do {
                QTransform::mapRect((QRect *)&local_100);
                FUN_41876aaa(&local_f0,(QRect *)&local_100);
                FUN_4190e1fc(&local_120,&local_f0);
                local_10c = local_10c + -1;
              } while (local_10c != 0);
              local_10c = 0;
            }
            local_10c = iVar3;
            FUN_4188ad1e(&local_110);
          }
          else {
            (**(code **)(*(int *)param_2 + 0xc))(param_2);
            local_120 = extraout_s0_03;
            fStack_11c = extraout_s1_03;
            local_118 = extraout_s2_03;
            local_114 = extraout_s3_03;
          }
          FUN_41970384(param_1 + 0x11c,param_4);
          *(float *)(param_1 + 0x150) = fStack_11c - 1.0;
          *(float *)(param_1 + 0x154) = local_118 + 1.0 + 1.0;
          *(float *)(param_1 + 0x158) = local_114 + 1.0 + 1.0;
          *(float *)(param_1 + 0x14c) = local_120 - 1.0;
          uVar5 = QPainter::renderHints();
          FUN_4196d170(aQStack_e0,param_2,aQStack_17c,(QTransform *)&local_9c,uVar5,param_1 + 0x11c,
                       param_6);
          *(undefined1 *)(piVar4 + 9) = 0;
          FUN_41960dbc(piVar4 + 8);
          QRegion::~QRegion(aQStack_17c);
LAB_4196de08:
          QPixmapCache::insert((QPixmap *)&local_70);
          QPixmapCache::Key::operator=((Key *)(this_01 + 0x34),(Key *)&local_70);
          QPixmapCache::Key::~Key((Key *)&local_70);
        }
        uVar5 = QPainter::worldTransform();
        FUN_4188a994((QTransform *)&local_9c,uVar5);
        QTransform::QTransform((QTransform *)&local_70);
        QPainter::setWorldTransform(param_3,SUB41((QTransform *)&local_70,0));
        if (fVar2 == fVar19) {
          local_70 = local_140;
          local_6c = local_13c;
          FUN_4197035e(param_3,(QTransform *)&local_70,aQStack_e0);
        }
        else {
          QPainter::setOpacity(fVar2);
          local_70 = local_140;
          local_6c = local_13c;
          FUN_4197035e(param_3,(QTransform *)&local_70,aQStack_e0);
          QPainter::setOpacity(fVar19);
        }
        QPainter::setWorldTransform(param_3,SUB41((QTransform *)&local_9c,0));
        QRegion::~QRegion(aQStack_180);
      }
      else {
        FUN_4196683a(param_2,param_3,param_4,param_5,fVar2 != fVar19,param_6);
      }
    }
  }
LAB_4196d682:
  QPixmap::~QPixmap(aQStack_e0);
LAB_4196deea:
  QPixmapCache::Key::~Key(aKStack_184);
  return;
}

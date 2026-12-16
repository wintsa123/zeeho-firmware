// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPalette::QPalette、QPalette::brush、VectorSignedToFloat、QPainter::save、QPainter::setRenderHint，使用字符串 "qdial"，并访问全局量 LAB_4189a848，根据条件分支处理。
// 名称：FUN_4189a3fc
// 地址：0x4189a3fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189a3fc(int param_1,QColor *param_2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  QArrayData *pQVar7;
  QPainter *this;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  undefined8 uVar15;
  float extraout_s1;
  float fVar16;
  float fVar17;
  QPen *pQVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  QString aQStack_134 [4];
  QPalette aQStack_130 [8];
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined2 local_10c;
  QImage aQStack_108 [12];
  float local_fc;
  undefined8 local_f8;
  float local_f0;
  float local_ec;
  undefined8 local_e8 [2];
  undefined8 local_d8;
  float local_d0;
  float local_cc;
  undefined8 local_c8;
  float local_c0;
  float local_bc;
  QPixmap aQStack_b8 [12];
  float local_ac;
  int local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_7c;
  float local_74;
  float local_70;
  int local_68;

  QPalette::QPalette(aQStack_130,(QPalette *)(param_1 + 0x24));
  piVar3 = (int *)QPalette::brush(aQStack_130,4,1);
  iVar11 = *piVar3;
  local_118 = *(undefined4 *)(iVar11 + 8);
  local_114 = *(undefined4 *)(iVar11 + 0xc);
  uStack_110 = *(undefined4 *)(iVar11 + 0x10);
  local_10c = (undefined2)*(undefined4 *)(iVar11 + 0x14);
  iVar12 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 8);
  iVar9 = iVar12 + 1;
  iVar10 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x14);
  iVar8 = iVar10 + 1;
  iVar11 = iVar9;
  if (iVar10 <= iVar12) {
    iVar11 = iVar8;
  }
  fVar16 = (float)VectorSignedToFloat(iVar11 / 2,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = fVar16 - fVar16 / 50.0;
  pQVar18 = (QPen *)(fVar16 / 20.0);
  QPainter::save();
  QPainter::setRenderHint(param_2,1);
  if ((*(uint *)(param_1 + 0x30) & 4) != 0) {
    QPalette::brush((QPalette *)(param_1 + 0x24),4);
    QColor::dark((int)&local_7c);
    QPainter::setPen(param_2);
    FUN_4189a090((QPixmap *)&local_7c,param_1);
    QPainter::drawLines((QPointF *)param_2,
                        (int)((QArrayData *)local_7c + *(int *)((QArrayData *)local_7c + 0xc)));
    iVar11 = FUN_4186e0b6((QArrayData *)local_7c);
    if (iVar11 == 0) {
      QArrayData::deallocate((QArrayData *)local_7c,8,4);
    }
  }
  QPixmap::QPixmap(aQStack_b8);
  QImage::QImage(aQStack_108);
  local_a0._0_4_ = (QArrayData *)QString::fromLatin1_helper("qdial",5);
  local_7c._0_4_ = (QArrayData *)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10)) + 1);
  local_7c._4_4_ = (float)((*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x14)) + 1);
  FUN_4189a2ec(aQStack_134,&local_a0,param_1,(QPixmap *)&local_7c);
  FUN_4186e0ca(&local_a0);
  QPainter::deviceTransform();
  uVar5 = QTransform::type();
  QPainter::worldTransform();
  uVar6 = QTransform::type();
  if ((*(int *)(param_1 + 0x18) < *(int *)(param_1 + 0x10)) ||
     (*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x14))) {
LAB_4189a848:
    bVar2 = false;
    this = (QPainter *)param_2;
  }
  else {
    if (1 < (int)(uVar6 | uVar5)) {
      QPainter::deviceTransform();
      iVar11 = QTransform::type();
      if (iVar11 != 2) goto LAB_4189a848;
    }
    iVar11 = QPixmapCache::find(aQStack_134,aQStack_b8);
    iVar10 = *(int *)(param_1 + 0x10);
    if (iVar11 != 0) {
      local_7c._0_4_ = (QArrayData *)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      local_7c._4_4_ =
           (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
      QPainter::drawPixmap((QPointF *)param_2,(QPixmap *)&local_7c);
      goto LAB_4189a5b2;
    }
    iVar11 = *(int *)(param_1 + 0x18);
    iVar12 = *(int *)(param_1 + 0x14);
    iVar13 = *(int *)(param_1 + 0x1c);
    fVar14 = (float)QGuiApplication::devicePixelRatio();
    fVar21 = (float)VectorSignedToFloat((iVar11 - iVar10) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar19 = (float)VectorSignedToFloat((iVar13 - iVar12) + 1,(byte)(in_fpscr >> 0x16) & 3);
    pQVar7 = (QArrayData *)FUN_4187385a(fVar21 * fVar14);
    local_a0._4_4_ = (float)FUN_4187385a(fVar19 * fVar14);
    local_a0._0_4_ = pQVar7;
    QImage::QImage((QImage *)&local_7c,&local_a0,6);
    QImage::setDevicePixelRatio(fVar14);
    fVar14 = local_fc;
    local_fc = local_70;
    local_70 = fVar14;
    QImage::~QImage((QImage *)&local_7c);
    QImage::fill((uint)aQStack_108);
    this = operator_new(4);
    QPainter::QPainter(this,(QPaintDevice *)aQStack_108);
    bVar2 = true;
  }
  QPainter::setRenderHint(this,1);
  fVar14 = fVar16 / 6.0;
  fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  fVar21 = fVar16 + fVar16;
  fVar19 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  fVar20 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar22 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  local_f8._0_4_ = fVar19 + fVar14 + (fVar20 - fVar21) * 0.5 + 1.0 + 0.5;
  fVar19 = fVar17 + fVar14 + (fVar22 - fVar21) * 0.5 + 1.0;
  local_f8._4_4_ = fVar19 + 0.5;
  local_f0 = (float)VectorSignedToFloat((int)((fVar21 - (fVar14 + fVar14)) - 2.0),
                                        (byte)(in_fpscr >> 0x16) & 3);
  local_ec = local_f0;
  iVar11 = QColor::hue();
  iVar8 = QColor::saturation();
  iVar9 = QColor::value();
  if (iVar9 < 0xb4) {
    iVar9 = 0xb4;
  }
  if (0x8b < iVar8) {
    iVar8 = 0x8c;
  }
  QColor::setHsv((int)&local_118,iVar11,iVar8,iVar9);
  QColor::setRgb((int)local_e8,0,0,0);
  if ((uVar4 & 1) == 0) {
    QPainter::setBrush(this,0);
  }
  else {
    fVar14 = (float)pQVar18 * 0.5;
    uVar4 = in_fpscr & 0xfffffff | (uint)(fVar14 < 1.0) << 0x1f | (uint)(fVar14 == 1.0) << 0x1e;
    in_fpscr = uVar4 | (uint)NAN(fVar14) << 0x1c;
    bVar1 = (byte)(uVar4 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar14 = 1.0;
    }
    local_d8._0_4_ = fVar14 * -2.0;
    local_d8._4_4_ = (float)local_d8 + local_f8._4_4_;
    local_cc = (fVar14 + fVar14 + local_ec) - (float)local_d8;
    local_d0 = (fVar14 + fVar14 + local_f0) - (float)local_d8;
    local_d8._0_4_ = (float)local_f8 + (float)local_d8;
    fVar21 = (float)FUN_4189add8(&local_d8);
    FUN_4189add8(&local_d8);
    fVar20 = local_d0 * 0.5;
    local_c8 = FUN_4189add8(&local_d8);
    fVar17 = (float)local_c8;
    local_7c = FUN_4189add8(&local_d8);
    QRadialGradient::QRadialGradient
              ((QRadialGradient *)&local_a0,fVar21,extraout_s1,fVar20,fVar17,
               (float)((ulonglong)local_7c >> 0x20));
    QColor::setRgb((int)&local_7c,0,0,0);
    QGradient::setColorAt(0.91,(QColor *)&local_a0);
    QColor::QColor((QColor *)&local_7c,0x13);
    QGradient::setColorAt(1.0,(QColor *)&local_a0);
    QBrush::QBrush((QBrush *)&local_7c,(QGradient *)&local_a0);
    QPainter::setBrush((QBrush *)this);
    QBrush::~QBrush((QBrush *)&local_7c);
    QPainter::setPen(this,0);
    local_7c._0_4_ = (QArrayData *)fVar14;
    local_7c._4_4_ = fVar14;
    QPainter::translate((QPointF *)this);
    QPainter::drawEllipse((QRectF *)this);
    local_7c._0_4_ = (QArrayData *)-fVar14;
    local_7c._4_4_ = (float)(QArrayData *)local_7c;
    QPainter::translate((QPointF *)this);
    local_128 = FUN_4189add8(&local_f8);
    fVar14 = local_f0;
    fVar21 = (float)local_128;
    fVar20 = local_f0 / 3.0;
    local_120 = FUN_4189add8(&local_f8);
    fVar17 = (float)local_120;
    uVar15 = FUN_4189add8(&local_f8);
    local_c8 = uVar15;
    QRadialGradient::QRadialGradient
              ((QRadialGradient *)&local_7c,fVar21 - fVar20,fVar19,fVar14 * 1.3,fVar17,
               (float)((ulonglong)uVar15 >> 0x20) - local_ec * 0.5);
    QColor::light((int)&local_c8);
    QGradient::setColorAt(0.0,(QColor *)&local_7c);
    QGradient::setColorAt(0.5,(QColor *)&local_7c);
    QColor::dark((int)&local_c8);
    QGradient::setColorAt(0.501,(QColor *)&local_7c);
    QColor::dark((int)&local_c8);
    QGradient::setColorAt(1.0,(QColor *)&local_7c);
    QBrush::QBrush((QBrush *)&local_c8,(QGradient *)&local_7c);
    QPainter::setBrush((QBrush *)this);
    QBrush::~QBrush((QBrush *)&local_c8);
    FUN_4189ae26(&local_74);
    FUN_4189ae26(&local_98);
  }
  QColor::dark((int)&local_7c);
  QPen::QPen((QPen *)&local_a0,(QColor *)&local_7c);
  QPainter::setPen((QPen *)this);
  QPen::~QPen((QPen *)&local_a0);
  QPainter::drawEllipse((QRectF *)this);
  QPainter::setBrush(this,0);
  QColor::light((int)&local_7c);
  QPainter::setPen((QColor *)this);
  local_7c._4_4_ = local_f8._4_4_ + 1.0;
  local_74 = (local_f0 - 1.0) - 1.0;
  local_70 = (local_ec - 1.0) - 1.0;
  local_7c._0_4_ = (QArrayData *)((float)local_f8 + 1.0);
  QPainter::drawEllipse((QRectF *)this);
  if (*(int *)(param_1 + 8) << 0x17 < 0) {
    piVar3 = (int *)QPalette::brush(aQStack_130,4,0xc);
    iVar11 = *piVar3;
    local_a0._0_4_ = *(QArrayData **)(iVar11 + 8);
    local_a0._4_4_ = *(float *)(iVar11 + 0xc);
    local_98._0_4_ = *(float *)(iVar11 + 0x10);
    local_98._4_4_ = (float)CONCAT22(local_98._6_2_,(short)*(undefined4 *)(iVar11 + 0x14));
    iVar11 = QColor::hue();
    iVar8 = QColor::saturation();
    iVar9 = QColor::value();
    if (iVar9 < 0xe6) {
      iVar9 = 0xe6;
    }
    if (0x9f < iVar8) {
      iVar8 = 0xa0;
    }
    QColor::setHsv((int)&local_a0,iVar11,iVar8,iVar9);
    QColor::setAlpha((int)&local_a0);
    QBrush::QBrush((QBrush *)&local_c8,(QPen *)&local_a0,1);
    QPen::QPen((QPen *)0x40000000,(QPixmap *)&local_7c,(QBrush *)&local_c8,1,0x10,0x40);
    QPainter::setPen((QPen *)this);
    QPen::~QPen((QPen *)&local_7c);
    QBrush::~QBrush((QBrush *)&local_c8);
    QPainter::setBrush(this,0);
    local_7c._4_4_ = local_f8._4_4_ - 1.0;
    local_74 = local_f0 + 1.0 + 1.0;
    local_70 = local_ec + 1.0 + 1.0;
    local_7c._0_4_ = (QArrayData *)((float)local_f8 - 1.0);
    QPainter::drawEllipse((QRectF *)this);
  }
  if (bVar2) {
    QPainter::end();
    if (this != (QPainter *)0x0) {
      QPainter::~QPainter(this);
      operator_delete(this);
    }
    QPixmap::fromImage((QPixmap *)&local_7c,aQStack_108,0);
    fVar14 = local_70;
    local_70 = local_ac;
    local_ac = fVar14;
    if (local_68 == 3) {
      local_a4 = local_68;
      QPixmap::colorTable();
      QPixmap::setColorTable(aQStack_b8,(QPen *)&local_a0);
      iVar11 = FUN_4186e0b6((QArrayData *)local_a0);
      if (iVar11 == 0) {
        QArrayData::deallocate((QArrayData *)local_a0,4,4);
      }
    }
    QPixmap::~QPixmap((QPixmap *)&local_7c);
    local_7c._0_4_ =
         (QArrayData *)
         VectorSignedToFloat(*(undefined4 *)(param_1 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
    local_7c._4_4_ =
         (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap((QPointF *)param_2,(QPixmap *)&local_7c);
    QPixmapCache::insert(aQStack_134,aQStack_b8);
  }
LAB_4189a5b2:
  uVar15 = FUN_41899bfc(0x3f333333,param_1);
  local_120 = uVar15;
  QColor::light((int)&local_7c);
  QColor::operator=((QColor *)&local_118,(QColor *)&local_7c);
  QColor::setAlphaF(0.8);
  fVar16 = fVar16 / 7.0;
  local_c8._0_4_ = (float)local_120 - fVar16;
  local_c8._4_4_ = local_120._4_4_ - fVar16;
  local_c0 = fVar16 + fVar16;
  local_bc = local_c0;
  local_f8 = FUN_4189add8(&local_c8);
  fVar19 = (float)local_f8;
  fVar16 = local_c0 * 0.5;
  local_e8[0] = FUN_4189add8(&local_c8);
  fVar14 = local_c0;
  fVar17 = local_c0 + (float)((ulonglong)local_e8[0] >> 0x20);
  local_d8 = FUN_4189add8(&local_c8);
  fVar21 = (float)local_d8;
  local_a0 = FUN_4189add8(&local_c8);
  QRadialGradient::QRadialGradient
            ((QRadialGradient *)&local_7c,fVar19 + fVar16,fVar17,fVar14 + fVar14,fVar21,
             (float)((ulonglong)local_a0 >> 0x20));
  QColor::dark((int)&local_a0);
  QGradient::setColorAt(1.0,(QColor *)&local_7c);
  QColor::dark((int)&local_a0);
  QGradient::setColorAt(0.4,(QColor *)&local_7c);
  QColor::dark((int)&local_a0);
  QGradient::setColorAt(0.0,(QColor *)&local_7c);
  if (3.0 < (float)pQVar18) {
    QColor::setRgb((int)&local_a0,0,0,0);
    QBrush::QBrush((QBrush *)local_e8,(QBrush *)&local_a0,1);
    QPen::QPen(pQVar18,(QPen *)&local_d8,(QBrush *)local_e8,1,0x10,0x40);
    QPainter::setPen((QPen *)param_2);
    QPen::~QPen((QPen *)&local_d8);
    QBrush::~QBrush((QBrush *)local_e8);
    uVar15 = FUN_41899bfc(0x3f666666,param_1);
    local_e8[0] = uVar15;
    local_98 = FUN_41899bfc(0x3f75c28f,param_1);
    local_d8 = local_98;
    local_a0 = local_e8[0];
    QPainter::drawLines((QLineF *)param_2,(int)&local_a0);
  }
  QBrush::QBrush((QBrush *)&local_a0,(QGradient *)&local_7c);
  QPainter::setBrush((QBrush *)param_2);
  QBrush::~QBrush((QBrush *)&local_a0);
  QColor::setRgb((int)&local_a0,0xff,0xff,0xff);
  QPainter::setPen(param_2);
  local_a0._4_4_ = local_c8._4_4_ - 1.0;
  local_98._0_4_ = local_c0 + 1.0 + 1.0;
  local_98._4_4_ = local_bc + 1.0 + 1.0;
  local_a0._0_4_ = (QArrayData *)((float)local_c8 - 1.0);
  QPainter::drawEllipse((QRectF *)param_2);
  QColor::setRgb((int)&local_a0,0,0,0);
  QPainter::setPen(param_2);
  QPainter::drawEllipse((QRectF *)param_2);
  QPainter::restore();
  FUN_4189ae26(&local_74);
  FUN_4186e0ca(aQStack_134);
  QImage::~QImage(aQStack_108);
  QPixmap::~QPixmap(aQStack_b8);
  QPalette::~QPalette(aQStack_130);
  return;
}

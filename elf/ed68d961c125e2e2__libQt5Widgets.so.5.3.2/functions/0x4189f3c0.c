// 功能：QCommonStyle：绘制 Control。
// 名称：drawControl
// 地址：0x4189f3c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QCommonStyle::drawControl(QStyle::ControlElement, QStyleOption const*, QPainter*, QWidget const*)
   const */

void __thiscall
QCommonStyle::drawControl
          (QCommonStyle *this,uint param_2,QStyleOption *param_3,QRectF *param_4,QWidget *param_5)

{
  QPixmap *this_00;
  QBrush *pQVar1;
  int *piVar2;
  QPolygon *this_01;
  QFont *pQVar3;
  QBrush *pQVar4;
  QPen *pQVar5;
  QStyleOption *pQVar6;
  int *piVar7;
  QColor *pQVar8;
  int iVar9;
  QRect *pQVar10;
  uint uVar11;
  int extraout_r2;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  char cVar19;
  uint uVar20;
  uint uVar21;
  QPalette *pQVar22;
  code *pcVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  uint in_fpscr;
  int extraout_s0;
  int extraout_s0_00;
  float fVar32;
  int extraout_s1;
  int extraout_s1_00;
  int extraout_s2;
  int extraout_s2_00;
  float fVar33;
  int extraout_s3;
  int extraout_s3_00;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  longlong lVar40;
  longlong lVar41;
  undefined4 uVar42;
  int local_18c;
  uint local_188;
  int iStack_184;
  int local_180;
  int local_17c;
  uint local_178;
  int iStack_174;
  int local_170;
  int local_16c;
  int local_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int local_14c;
  undefined4 uStack_148;
  int local_144;
  undefined4 uStack_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int iStack_f8;
  int local_f4;
  int local_f0;
  int local_cc;
  int local_c8;
  uint local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  QPalette aQStack_a8 [12];
  uint local_9c;
  undefined4 *local_98;
  undefined4 local_94;
  QIcon aQStack_90 [4];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;

  uVar25 = *(undefined4 *)(this + 4);
  switch(param_2) {
  case 0:
    pQVar6 = (QStyleOption *)FUN_418a7fe6(param_3);
    if (pQVar6 == (QStyleOption *)0x0) {
      return;
    }
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x5c))(piVar7,1,pQVar6,param_4,param_5);
    FUN_418a79d8(&local_cc,pQVar6);
    (**(code **)(*(int *)this + 0x60))(&local_160,this,0,pQVar6,param_5);
    local_bc = local_160;
    local_b8 = iStack_15c;
    local_b4 = iStack_158;
    local_b0 = iStack_154;
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x5c))(piVar7,2,&local_cc,param_4,param_5);
    if (*(int *)(pQVar6 + 8) << 0x17 < 0) {
      QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_10c);
      QStyleOption::operator=((QStyleOption *)&local_10c,pQVar6);
      (**(code **)(*(int *)this + 0x60))(&local_160,this,1,pQVar6,param_5);
      local_fc = local_160;
      iStack_f8 = iStack_15c;
      local_f4 = iStack_158;
      local_f0 = iStack_154;
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x58))(piVar7,3,(QStyleOptionFocusRect *)&local_10c,param_4,param_5);
      QStyleOption::~QStyleOption((QStyleOption *)&local_10c);
    }
    goto LAB_4189f4fa;
  case 1:
    iVar9 = FUN_418a7fe6(param_3);
    if (iVar9 == 0) {
      return;
    }
    local_18c = *(int *)(iVar9 + 0x10);
    iVar27 = *(int *)(iVar9 + 0x14);
    iVar18 = *(int *)(iVar9 + 0x18);
    iVar24 = *(int *)(iVar9 + 0x1c);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    iVar29 = (**(code **)(*piVar7 + 0x70))(piVar7,1,iVar9,param_5);
    if (*(int *)(iVar9 + 0x30) << 0x1d < 0) {
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x58))(piVar7,1,param_3,param_4,param_5);
    }
    uVar17 = *(uint *)(iVar9 + 0x30);
    if ((int)(uVar17 << 0x1c) < 0) {
      iVar27 = iVar27 + iVar29;
      iVar18 = iVar18 - iVar29;
      iVar24 = iVar24 - iVar29;
      local_18c = local_18c + iVar29;
    }
    if ((((uVar17 & 0x11) == 0) || ((*(uint *)(iVar9 + 8) & 0x24) != 0)) ||
       (((int)(uVar17 << 0x1b) < 0 && ((int)(*(uint *)(iVar9 + 8) << 0x12) < 0)))) {
      FUN_418a79d8(&local_cc,iVar9);
      local_bc = local_18c;
      local_b8 = iVar27;
      local_b4 = iVar18;
      local_b0 = iVar24;
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x58))(piVar7,0xd,&local_cc,param_4,param_5);
      FUN_418a7e88(&local_cc);
    }
    if (-1 < *(int *)(iVar9 + 0x30) << 0x1e) {
      return;
    }
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    iVar29 = (**(code **)(*piVar7 + 0x70))(piVar7,2,iVar9,param_5);
    iVar27 = *(int *)(iVar9 + 0x14);
    iVar18 = *(int *)(iVar9 + 0x18);
    iVar24 = *(int *)(iVar9 + 0x1c);
    FUN_418a79d8(&local_cc,iVar9);
    local_bc = (iVar18 - iVar29) + 2;
    local_b8 = (((iVar24 - iVar27) + 1) / 2 - iVar29 / 2) + 3;
    local_b4 = local_bc + iVar29 + -6 + -1;
    local_b0 = local_b8 + iVar29 + -6 + -1;
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x58))(piVar7,0x13,&local_cc,param_4,param_5);
    goto LAB_4189f4fa;
  case 2:
    iVar9 = FUN_418a7fe6(param_3);
    if (iVar9 == 0) {
      return;
    }
    piVar7 = &local_13c;
    local_13c = *(int *)(iVar9 + 0x10);
    local_138 = *(int *)(iVar9 + 0x14);
    local_134 = *(int *)(iVar9 + 0x18);
    local_130 = *(int *)(iVar9 + 0x1c);
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    iVar29 = (**(code **)(*piVar2 + 0x78))(piVar2,0x29,iVar9,param_5,0);
    uVar17 = 0x8880;
    if (iVar29 != 0) {
      uVar17 = 0x880;
    }
    iVar29 = QIcon::isNull();
    piVar16 = (int *)(iVar9 + 0x34);
    if (iVar29 == 0) {
      local_12c = 0;
      local_128 = 0;
      local_124 = 0xffffffff;
      local_120 = 0xffffffff;
      uVar20 = *(uint *)(iVar9 + 8);
      if ((~uVar20 & 0x101) != 0) {
        param_2 = ~uVar20 & 1;
      }
      QIcon::pixmap(&local_cc,iVar9 + 0x38,iVar9 + 0x3c,param_2,(uVar20 & 0x20) == 0);
      uVar25 = QPixmap::width();
      fVar33 = (float)QPixmap::devicePixelRatio();
      fVar32 = (float)VectorSignedToFloat(uVar25,(byte)(in_fpscr >> 0x16) & 3);
      iVar18 = (int)(fVar32 / fVar33);
      uVar25 = QPixmap::height();
      fVar33 = (float)QPixmap::devicePixelRatio();
      fVar32 = (float)VectorSignedToFloat(uVar25,(byte)(in_fpscr >> 0x16) & 3);
      piVar2 = piVar16;
      iVar24 = iVar29;
      QFontMetrics::boundingRect
                ((QRect *)&local_10c,iVar9 + 0x20,(QString *)(param_3 + 0x10),uVar17,piVar16);
      if (*(int *)(*(int *)(iVar9 + 0x34) + 4) == 0) {
        iVar27 = iVar18;
      }
      else {
        iVar27 = (local_104 - local_10c) + 5 + iVar18;
      }
      uVar17 = uVar17 | 1;
      local_12c = local_13c + (((local_134 - local_13c) + 1) - iVar27) / 2;
      local_128 = local_138 + (((local_130 - local_138) + 1) - (int)(fVar32 / fVar33)) / 2;
      local_124 = local_12c + iVar18 + -1;
      local_120 = local_128 + (int)(fVar32 / fVar33) + -1;
      QStyle::visualRect((QStyle *)&local_160,*(undefined4 *)(iVar9 + 0xc),piVar7,&local_12c,piVar2,
                         iVar29,iVar24);
      local_12c = local_160;
      local_128 = iStack_15c;
      local_124 = iStack_158;
      local_120 = iStack_154;
      if (*(int *)(iVar9 + 0xc) == 1) {
        local_134 = local_160 + -4;
      }
      else {
        local_13c = iStack_158 + 5;
      }
      if ((*(uint *)(iVar9 + 8) & 0x24) != 0) {
        piVar2 = (int *)QStyle::proxy((QStyle *)this);
        uVar25 = (**(code **)(*piVar2 + 0x70))(piVar2,3,param_3,param_5);
        piVar2 = (int *)QStyle::proxy((QStyle *)this);
        uVar12 = (**(code **)(*piVar2 + 0x70))(piVar2,4,param_3,param_5);
        FUN_418a77a6(&local_12c,uVar25,uVar12);
      }
      FUN_41876aaa((QPixmap *)&local_10c,&local_12c);
      local_11c = 0;
      local_118 = 0;
      local_114 = 0;
      local_110 = 0;
      QPainter::drawPixmap(param_4,(QPixmap *)&local_10c,(QRectF *)&local_cc);
      QPixmap::~QPixmap((QPixmap *)&local_cc);
    }
    else {
      uVar17 = uVar17 | 4;
    }
    if ((*(uint *)(iVar9 + 8) & 0x24) != 0) {
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      uVar25 = (**(code **)(*piVar2 + 0x70))(piVar2,3,param_3,param_5);
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      uVar12 = (**(code **)(*piVar2 + 0x70))(piVar2,4,param_3,param_5);
      FUN_418a77a6(piVar7,uVar25,uVar12);
    }
    if (*(int *)(iVar9 + 0x30) << 0x1e < 0) {
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      iVar29 = (**(code **)(*piVar2 + 0x70))(piVar2,2,iVar9,param_5);
      if (*(int *)(iVar9 + 0xc) == 0) {
        local_134 = local_134 - iVar29;
      }
      else {
        local_13c = iVar29 + local_13c;
      }
    }
    pQVar22 = (QPalette *)(iVar9 + 0x24);
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    param_2 = 8;
    uVar20 = *(uint *)(iVar9 + 8) & 1;
    pcVar23 = *(code **)(*piVar2 + 0x4c);
    goto LAB_4189f870;
  case 3:
  case 5:
    pQVar6 = (QStyleOption *)FUN_418a7fe6(param_3);
    if (pQVar6 == (QStyleOption *)0x0) {
      return;
    }
    FUN_418a79d8(&local_cc,pQVar6);
    (**(code **)(*(int *)this + 0x60))(&local_160,this);
    local_bc = local_160;
    local_b8 = iStack_15c;
    local_b4 = iStack_158;
    local_b0 = iStack_154;
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    if (param_2 == 5) {
      uVar25 = 0x1f;
    }
    else {
      uVar25 = 0x1a;
    }
    (**(code **)(*piVar7 + 0x58))(piVar7,uVar25,&local_cc,param_4,param_5);
    (**(code **)(*(int *)this + 0x60))(&local_160,this);
    local_bc = local_160;
    local_b8 = iStack_15c;
    local_b4 = iStack_158;
    local_b0 = iStack_154;
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    if (param_2 == 5) {
      uVar25 = 6;
    }
    else {
      uVar25 = 4;
    }
    (**(code **)(*piVar7 + 0x5c))(piVar7,uVar25,&local_cc,param_4,param_5);
    if (*(int *)(pQVar6 + 8) << 0x17 < 0) {
      QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_10c);
      QStyleOption::operator=((QStyleOption *)&local_10c,pQVar6);
      (**(code **)(*(int *)this + 0x60))(&local_160,this);
      local_fc = local_160;
      iStack_f8 = iStack_15c;
      local_f4 = iStack_158;
      local_f0 = iStack_154;
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x58))(piVar7,3,(QStyleOptionFocusRect *)&local_10c,param_4,param_5);
      QStyleOption::~QStyleOption((QStyleOption *)&local_10c);
    }
LAB_4189f4fa:
    FUN_418a7e88(&local_cc);
    break;
  case 4:
  case 6:
    iVar9 = FUN_418a7fe6(param_3);
    if (iVar9 == 0) {
      return;
    }
    uVar17 = QStyle::visualAlignment(*(undefined4 *)(iVar9 + 0xc),0x81);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    iVar29 = (**(code **)(*piVar7 + 0x78))(piVar7,0x29,iVar9,param_5,0);
    if (iVar29 == 0) {
      uVar17 = uVar17 | 0x8000;
    }
    QPixmap::QPixmap((QPixmap *)&local_10c);
    local_11c = *(int *)(iVar9 + 0x10);
    local_118 = *(int *)(iVar9 + 0x14);
    local_114 = *(int *)(iVar9 + 0x18);
    local_110 = *(int *)(iVar9 + 0x1c);
    iVar29 = QIcon::isNull();
    if (iVar29 == 0) {
      QIcon::pixmap((QPixmap *)&local_cc,iVar9 + 0x38,iVar9 + 0x3c,~*(uint *)(iVar9 + 8) & 1,1);
      FUN_418a7864((QPixmap *)&local_10c,(QPixmap *)&local_cc);
      QPixmap::~QPixmap((QPixmap *)&local_cc);
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x50))
                (piVar7,param_4,(int *)(iVar9 + 0x10),uVar17,(QPixmap *)&local_10c);
      if (*(int *)(iVar9 + 0xc) == 1) {
        local_114 = (local_114 - *(int *)(iVar9 + 0x3c)) + -4;
      }
      else {
        local_11c = *(int *)(iVar9 + 0x3c) + local_11c + 4;
      }
    }
    if (*(int *)(*(int *)(iVar9 + 0x34) + 4) != 0) {
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x4c))
                (piVar7,param_4,&local_11c,uVar17 | 0x800,iVar9 + 0x24,*(uint *)(iVar9 + 8) & 1,
                 iVar9 + 0x34,0);
    }
    goto LAB_4189fa68;
  case 7:
    param_3 = (QStyleOption *)FUN_418a7fba(param_3);
    if (param_3 == (QStyleOption *)0x0) {
      return;
    }
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x5c))(piVar7,8,param_3,param_4,param_5);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    uVar25 = 9;
    pcVar23 = *(code **)(*piVar7 + 0x5c);
    goto LAB_418a07b4;
  case 8:
    iVar9 = FUN_418a7fba(param_3);
    if (iVar9 == 0) {
      return;
    }
    QPainter::save();
    local_cc = *(int *)(iVar9 + 0x10);
    local_c8 = *(int *)(iVar9 + 0x14);
    local_c4 = *(uint *)(iVar9 + 0x18);
    local_c0 = *(int *)(iVar9 + 0x1c);
    uVar17 = *(uint *)(iVar9 + 8) & 0x8000;
    if (*(int *)(iVar9 + 0x40) == 3) {
      iVar29 = 0;
    }
    else {
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      iVar29 = (**(code **)(*piVar7 + 0x70))(piVar7,0x13,param_3,param_5);
    }
    if (uVar17 != 0) goto switchD_418a0a72_default;
    switch(*(undefined4 *)(iVar9 + 0x30)) {
    case 4:
      FUN_418a77c0(&local_cc,0,0,0,-iVar29);
      uVar42 = 0;
      uVar15 = 0xffffffff;
      goto LAB_418a0a96;
    case 5:
      FUN_418a77c0(&local_cc,0,iVar29,0,0);
      uVar12 = 0;
      uVar25 = 1;
      uVar15 = 0xffffffff;
      uVar42 = 0xffffffff;
      break;
    case 6:
      FUN_418a77c0(&local_cc,0,0,-iVar29,0);
      uVar42 = 0xffffffff;
      uVar15 = 0;
LAB_418a0a96:
      uVar12 = 1;
      uVar25 = 1;
      break;
    case 7:
      FUN_418a77c0(&local_cc,iVar29,0,0,0);
      uVar15 = 0xffffffff;
      uVar12 = 1;
      uVar25 = 0;
      uVar42 = 0xffffffff;
      break;
    default:
      goto switchD_418a0a72_default;
    }
    FUN_418a77c0(&local_cc,uVar25,uVar12,uVar15,uVar42);
switchD_418a0a72_default:
    iVar29 = iVar9 + 0x24;
    uVar25 = FUN_418a78b4(iVar29);
    QPen::QPen((QPen *)0x0,(QPen *)&local_10c,uVar25,1,0x10,0x40);
    QPainter::setPen((QPen *)param_4);
    QPen::~QPen((QPen *)&local_10c);
    if (uVar17 == 0) {
      if ((param_5 == (QWidget *)0x0) ||
         (*(QWidget **)(*(int *)(param_5 + 4) + 8) == (QWidget *)0x0)) {
        uVar25 = 10;
      }
      else {
        iVar29 = QWidget::palette(*(QWidget **)(*(int *)(param_5 + 4) + 8));
        uVar25 = 10;
      }
    }
    else {
      uVar25 = 9;
    }
    FUN_4188a9c6(iVar29,uVar25);
    this_01 = (QPolygon *)&local_12c;
    QPainter::setBrush((QBrush *)param_4);
    FUN_418a7f00(this_01,10);
    uVar17 = *(uint *)(iVar9 + 0x30);
    if (uVar17 < 6) {
      if (3 < uVar17) {
        QPolygon::setPoint(this_01,0,0,-1);
        QPolygon::setPoint(this_01,1,0,0);
        iVar24 = local_c0 - local_c8;
        iVar29 = (iVar24 + -1) / 3;
        QPolygon::setPoint(this_01,2,iVar29,iVar24 + -2);
        QPolygon::setPoint(this_01,3,iVar29 + 2,iVar24 + -1);
        QPolygon::setPoint(this_01,4,iVar29 + 3,iVar24);
        iVar29 = 0;
        iVar24 = local_c4 - local_cc;
        do {
          QPolygon::point((int)&local_11c);
          iVar27 = iVar24 - local_11c;
          QPolygon::point((int)&local_10c);
          iVar18 = 9 - iVar29;
          iVar29 = iVar29 + 1;
          QPolygon::setPoint(this_01,iVar18,iVar27,local_108);
        } while (iVar29 != 5);
        if (*(int *)(iVar9 + 0x30) == 4) {
          iVar9 = 0;
          do {
            QPolygon::point((int)&local_11c);
            iVar29 = local_11c;
            iVar18 = local_c0 - local_c8;
            QPolygon::point((int)&local_10c);
            iVar24 = iVar9 + 1;
            QPolygon::setPoint(this_01,iVar9,iVar29,iVar18 - local_108);
            iVar9 = iVar24;
          } while (iVar24 != 10);
        }
        QPolygon::translate((int)this_01,local_cc);
        QPainter::setRenderHint(param_4,1);
        uVar12 = 0x3f000000;
        uVar25 = 0;
        goto LAB_418a0bd0;
      }
    }
    else if (uVar17 - 6 < 2) {
      QPolygon::setPoint(this_01,0,-1,0);
      QPolygon::setPoint(this_01,1,0,0);
      iVar24 = local_c4 - local_cc;
      iVar29 = (iVar24 + -1) / 3;
      QPolygon::setPoint(this_01,2,iVar24 + -2,iVar29);
      QPolygon::setPoint(this_01,3,iVar24 + -1,iVar29 + 2);
      QPolygon::setPoint(this_01,4,iVar24,iVar29 + 3);
      iVar29 = 0;
      iVar24 = local_c0 - local_c8;
      do {
        QPolygon::point((int)&local_11c);
        iVar18 = local_11c;
        QPolygon::point((int)&local_10c);
        iVar27 = 9 - iVar29;
        iVar29 = iVar29 + 1;
        QPolygon::setPoint(this_01,iVar27,iVar18,iVar24 - local_108);
      } while (iVar29 != 5);
      if (*(int *)(iVar9 + 0x30) == 6) {
        iVar9 = 0;
        do {
          iVar24 = local_c4 - local_cc;
          QPolygon::point((int)&local_11c);
          iVar24 = iVar24 - local_11c;
          QPolygon::point((int)&local_10c);
          iVar29 = iVar9 + 1;
          QPolygon::setPoint(this_01,iVar9,iVar24,local_108);
          iVar9 = iVar29;
        } while (iVar29 != 10);
      }
      QPolygon::translate((int)this_01,local_cc);
      QPainter::setRenderHint(param_4,1);
      uVar25 = 0x3f000000;
      uVar12 = 0;
LAB_418a0bd0:
      FUN_418a79a8(uVar25,uVar12,param_4);
      QPainterPath::QPainterPath((QPainterPath *)&local_11c);
      QPolygonF::QPolygonF((QPolygonF *)&local_10c,this_01);
      QPainterPath::addPolygon((QPolygonF *)&local_11c);
      FUN_418a7f48((QPen *)&local_10c);
      QPainter::drawPath((QPainterPath *)param_4);
      QPainterPath::~QPainterPath((QPainterPath *)&local_11c);
    }
    QPainter::restore();
LAB_418a0930:
    FUN_418a7ee4(this_01);
    break;
  case 9:
    pQVar6 = (QStyleOption *)FUN_418a7fba(param_3);
    if (pQVar6 != (QStyleOption *)0x0) {
      FUN_418a7a40(&local_cc,pQVar6);
      local_12c = local_bc;
      local_128 = local_b8;
      local_124 = local_b4;
      local_120 = local_b0;
      uVar17 = local_9c & 0xfffffffa;
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      iVar9 = (**(code **)(*piVar7 + 0x78))(piVar7,0x29,param_3,param_5,0);
      uVar12 = 0x884;
      if (iVar9 == 0) {
        uVar12 = 0x8884;
      }
      if (uVar17 == 2) {
        QPainter::save();
        bVar30 = (local_9c & 0xfffffffb) != 3;
        if (bVar30) {
          iVar29 = local_120 + 1;
          uVar15 = 0xffffffa6;
          iVar9 = local_12c;
        }
        else {
          uVar15 = 0x5a;
          iVar9 = local_124;
          iVar29 = local_128;
        }
        fVar33 = (float)VectorSignedToFloat(iVar29,(byte)(in_fpscr >> 0x16) & 3);
        if (!bVar30) {
          iVar9 = iVar9 + 1;
        }
        fVar32 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
        QTransform::fromTranslate(fVar32,fVar33);
        uVar15 = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
        QTransform::rotate(uVar15,&local_10c,2);
        QPainter::setTransform((QTransform *)param_4,SUB41(&local_10c,0));
      }
      local_11c = 0;
      local_118 = 0;
      local_114 = -1;
      local_110 = 0xffffffff;
      FUN_4189c370(uVar25,&local_cc,param_5,&local_12c,&local_11c);
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x60))(&local_160,piVar7,0x33,param_3,param_5);
      local_12c = local_160;
      local_128 = iStack_15c;
      local_124 = iStack_158;
      local_120 = iStack_154;
      iVar9 = QIcon::isNull();
      if (iVar9 == 0) {
        QIcon::pixmap((QPixmap *)&local_10c,&local_94,&local_80,~local_c4 & 1,
                      (local_c4 & 0x8000) == 0);
        FUN_418a7980(param_4,local_11c,local_118,(QPixmap *)&local_10c);
        QPixmap::~QPixmap((QPixmap *)&local_10c);
      }
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x4c))
                (piVar7,param_4,&local_12c,uVar12,pQVar6 + 0x24,*(uint *)(pQVar6 + 8) & 1,
                 pQVar6 + 0x34,0);
      if (uVar17 == 2) {
        QPainter::restore();
      }
      if ((int)(local_c4 << 0x17) < 0) {
        iVar9 = (**(code **)(*(int *)this + 0x70))(this,5,0);
        iVar9 = iVar9 + 1;
        QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_10c);
        QStyleOption::operator=((QStyleOption *)&local_10c,pQVar6);
        iStack_f8 = iVar9 + local_b8;
        local_fc = local_bc + 1 + iVar9;
        local_f4 = (local_b4 - local_bc) + iVar9 * -2 + local_fc + -2;
        local_f0 = iStack_f8 + (local_b0 - local_b8) + iVar9 * -2;
        (**(code **)(*(int *)this + 0x58))
                  (this,3,(QStyleOptionFocusRect *)&local_10c,param_4,param_5);
        QStyleOption::~QStyleOption((QStyleOption *)&local_10c);
      }
      FUN_418a7ea4(&local_cc);
    }
    break;
  case 10:
    iVar9 = FUN_418a7f8e(param_3);
    if (iVar9 == 0) {
      return;
    }
    FUN_418a7ae8(&local_cc,iVar9);
    (**(code **)(*(int *)this + 0x60))(&local_160,this,0xc,iVar9,param_5);
    local_bc = local_160;
    local_b8 = iStack_15c;
    local_b4 = iStack_158;
    local_b0 = iStack_154;
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x5c))(piVar7,0xb,&local_cc,param_4,param_5);
    (**(code **)(*(int *)this + 0x60))(&local_160,this,0xd,iVar9,param_5);
    local_bc = local_160;
    local_b8 = iStack_15c;
    local_b4 = iStack_158;
    local_b0 = iStack_154;
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x5c))(piVar7,0xc,&local_cc,param_4,param_5);
    if (*(char *)(iVar9 + 0x44) != '\0') {
      (**(code **)(*(int *)this + 0x60))(&local_160,this,0xe,iVar9,param_5);
      local_bc = local_160;
      local_b8 = iStack_15c;
      local_b4 = iStack_158;
      local_b0 = iStack_154;
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x5c))(piVar7,0xd,&local_cc,param_4,param_5);
    }
    FUN_4186e0ca(aQStack_90);
    goto LAB_4189fd2e;
  case 0xb:
    pQVar10 = (QRect *)(param_3 + 0x10);
    iVar9 = FUN_4188a94c(pQVar10);
    if (iVar9 == 0) {
      return;
    }
    pQVar22 = (QPalette *)(param_3 + 0x24);
    pQVar4 = (QBrush *)FUN_4188a9c6(pQVar22,10);
    bVar30 = true;
    iVar27 = 1;
    goto LAB_4189fd5a;
  case 0xc:
    iVar9 = FUN_418a7f8e(param_3);
    if (iVar9 != 0) {
      iVar27 = *(int *)(iVar9 + 0x10);
      local_16c = *(int *)(iVar9 + 0x14);
      iVar18 = *(int *)(iVar9 + 0x48);
      iVar24 = *(int *)(iVar9 + 0x18);
      local_170 = *(int *)(iVar9 + 0x1c);
      uVar17 = *(uint *)(iVar9 + 0x34);
      uVar38 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar9 + 0x30),*(undefined4 *)(iVar9 + 0x30)
                                        ),0x20);
      cVar19 = *(char *)(iVar9 + 0x4c);
      uVar39 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar9 + 0x38),*(undefined4 *)(iVar9 + 0x38)
                                        ),0x20);
      QMatrix::QMatrix((QMatrix *)&local_10c);
      iVar29 = iVar27;
      local_180 = iVar24;
      if (iVar18 == 2) {
        QMatrix::rotate(90.0);
        fVar33 = (float)VectorSignedToFloat(~(iVar27 + iVar24),(byte)(in_fpscr >> 0x16) & 3);
        QMatrix::translate(0.0,fVar33);
        iVar29 = local_16c;
        local_180 = local_170;
        local_170 = iVar24;
        local_16c = iVar27;
      }
      QPalette::QPalette((QPalette *)&local_13c,(QPalette *)(iVar9 + 0x24));
      pQVar4 = (QBrush *)FUN_4188a9c6((QPalette *)&local_13c,0xc);
      pQVar1 = (QBrush *)FUN_4188a9c6((QPalette *)&local_13c,10);
      iVar24 = QBrush::operator==(pQVar4,pQVar1);
      if (iVar24 != 0) {
        uVar25 = FUN_418a78a0((QPalette *)(iVar9 + 0x24),0,0xc);
        FUN_418a78ba((QPalette *)&local_13c,0xc,uVar25);
      }
      if (iVar18 == 2) {
        bVar30 = true;
      }
      else {
        bVar30 = *(int *)(iVar9 + 0xc) == 1;
      }
      if (cVar19 != '\0') {
        bVar30 = (bool)(bVar30 ^ 1);
      }
      iVar24 = (local_180 - iVar29) + 1;
      local_178 = (uint)uVar39;
      iStack_174 = (int)((ulonglong)uVar39 >> 0x20);
      local_188 = (uint)uVar38;
      iStack_184 = (int)((ulonglong)uVar38 >> 0x20);
      if ((*(int *)(iVar9 + 0x30) == 0) && (*(int *)(iVar9 + 0x34) == 0)) {
        iVar18 = iVar24 * 2;
        __aeabi_ldivmod(local_178 - local_188,
                        (iStack_174 - iStack_184) - (uint)(local_178 < local_188),iVar18,
                        iVar18 >> 0x1f);
        iVar9 = extraout_r2;
        if (iVar24 < extraout_r2) {
          iVar9 = iVar18 - extraout_r2;
        }
        if (bVar30) {
          local_180 = local_180 - iVar9;
        }
        else {
          local_180 = iVar29 + iVar9;
        }
        piVar7 = (int *)FUN_4188a9c6((QPalette *)&local_13c,0xc);
        QBrush::QBrush((QBrush *)&local_11c,*piVar7 + 8,1);
        QPen::QPen((QPen *)0x40800000,(QPen *)&local_cc,(QBrush *)&local_11c,1,0x10,0x40);
        QPainter::setPen((QPen *)param_4);
        QPen::~QPen((QPen *)&local_cc);
        QBrush::~QBrush((QBrush *)&local_11c);
        FUN_418a78e2(param_4,local_180,local_16c,local_180,(local_170 - local_16c) + 1);
      }
      else {
        piVar7 = (int *)QStyle::proxy((QStyle *)this);
        iVar18 = (**(code **)(*piVar7 + 0x70))(piVar7,0x18,iVar9,param_5);
        if (iVar18 != 0) {
          if (iVar18 < 2) {
            iVar27 = iVar24;
          }
          else {
            iVar27 = iVar24 + iVar18;
          }
          iVar27 = __aeabi_idiv(iVar27,iVar18);
          uVar20 = local_178 - local_188;
          iVar28 = (iStack_174 - iStack_184) - (uint)(local_178 < local_188);
          if (iStack_184 == (int)uVar17 >> 0x1f && local_188 == uVar17) {
            local_188 = 1;
            iStack_184 = 0;
          }
          else {
            bVar31 = uVar17 < local_188;
            local_188 = uVar17 - local_188;
            iStack_184 = (((int)uVar17 >> 0x1f) - iStack_184) - (uint)bVar31;
          }
          lVar40 = VectorShiftRight(CONCAT44(iVar27,iVar27),0x20);
          local_178 = (uint)lVar40;
          iStack_174 = (int)((ulonglong)lVar40 >> 0x20);
          lVar41 = CONCAT44(iVar28,uVar20);
          uVar38 = CONCAT44(iStack_184,local_188);
          if (0 < iVar27) {
            uVar17 = __aeabi_idiv(0x7fffffff,iVar27);
            iVar27 = (int)uVar17 >> 0x1f;
            lVar41 = CONCAT44(iVar28,uVar20);
            uVar38 = CONCAT44(iStack_184,local_188);
            if ((int)((iVar28 - iVar27) - (uint)(uVar20 < uVar17)) < 0 ==
                (SBORROW4(iVar28,iVar27) != SBORROW4(iVar28 - iVar27,(uint)(uVar20 < uVar17)))) {
              lVar41 = CONCAT44(iVar28,uVar20);
              uVar38 = CONCAT44(iStack_184,local_188);
              if ((int)((iStack_184 - iStack_174) - (uint)(local_188 < local_178)) < 0 ==
                  (SBORROW4(iStack_184,iStack_174) !=
                  SBORROW4(iStack_184 - iStack_174,(uint)(local_188 < local_178)))) {
                lVar41 = __aeabi_ldivmod(uVar20,iVar28,local_178,iStack_174);
                uVar38 = __aeabi_ldivmod(local_188,iStack_184,local_178,iStack_174);
              }
            }
          }
          iStack_184 = (int)((ulonglong)uVar38 >> 0x20);
          local_188 = (uint)uVar38;
          uVar17 = __aeabi_ldivmod((int)(lVar41 * lVar40),
                                   (int)((ulonglong)(lVar41 * lVar40) >> 0x20),local_188,iStack_184)
          ;
          if (iVar24 < (int)(uVar17 * iVar18)) {
            uVar20 = uVar17 - 1;
          }
          else {
            uVar20 = uVar17;
          }
          iVar27 = iVar29;
          if (bVar30) {
            iVar27 = iVar18;
            if (iVar18 < 2) {
              iVar27 = 0;
            }
            iVar27 = local_180 - iVar27;
          }
          FUN_418a7ae8(&local_cc,iVar9);
          local_b8 = local_16c;
          local_b4 = local_180;
          local_b0 = local_170;
          local_bc = iVar29;
          QPalette::operator=(aQStack_a8,(QPalette *)&local_13c);
          iVar29 = local_b8;
          iVar28 = local_b0 - local_b8;
          local_c4 = 0;
          iVar9 = iVar18;
          if (bVar30) {
            iVar9 = -iVar18;
          }
          iVar13 = local_b8 + iVar28;
          iVar26 = iVar27;
          for (iVar14 = 0; iVar14 < (int)uVar20; iVar14 = iVar14 + 1) {
            local_b4 = iVar18 + -1 + iVar26;
            local_bc = iVar26;
            local_b8 = iVar29;
            local_b0 = iVar13;
            FUN_41876aaa(&local_12c,&local_bc);
            QMatrix::mapRect((QRectF *)&local_10c);
            local_11c = extraout_s0;
            local_118 = extraout_s1;
            local_114 = extraout_s2;
            local_110 = extraout_s3;
            FUN_418910dc(&local_160,&local_11c);
            local_bc = local_160;
            local_b8 = iStack_15c;
            local_b4 = iStack_158;
            local_b0 = iStack_154;
            piVar7 = (int *)QStyle::proxy((QStyle *)this);
            (**(code **)(*piVar7 + 0x58))(piVar7,0x1e,&local_cc,param_4,param_5);
            iVar26 = iVar26 + iVar9;
          }
          if ((int)uVar20 < (int)uVar17) {
            iVar24 = iVar24 - iVar18 * uVar20;
            local_bc = iVar27 + iVar9 * (uVar20 & ~((int)uVar20 >> 0x1f));
            if (bVar30) {
              local_bc = (iVar18 + local_bc) - iVar24;
            }
            local_b0 = iVar28 + iVar29;
            local_b4 = local_bc + iVar24 + -1;
            local_b8 = iVar29;
            FUN_41876aaa(&local_12c,&local_bc);
            QMatrix::mapRect((QRectF *)&local_10c);
            local_11c = extraout_s0_00;
            local_118 = extraout_s1_00;
            local_114 = extraout_s2_00;
            local_110 = extraout_s3_00;
            FUN_418910dc(&local_160,&local_11c);
            local_bc = local_160;
            local_b8 = iStack_15c;
            local_b4 = iStack_158;
            local_b0 = iStack_154;
            piVar7 = (int *)QStyle::proxy((QStyle *)this);
            (**(code **)(*piVar7 + 0x58))(piVar7,0x1e,(QStyleOption *)&local_cc,param_4,param_5);
          }
          FUN_4186e0ca(aQStack_90);
          QStyleOption::~QStyleOption((QStyleOption *)&local_cc);
        }
      }
      QPalette::~QPalette((QPalette *)&local_13c);
    }
    break;
  case 0xd:
    iVar9 = FUN_418a7f8e(param_3);
    if (iVar9 == 0) {
      return;
    }
    if (*(int *)(iVar9 + 0x48) == 2) {
      return;
    }
    pQVar22 = (QPalette *)(iVar9 + 0x24);
    piVar7 = (int *)(iVar9 + 0x10);
    piVar16 = (int *)(iVar9 + 0x3c);
    if (((*(uint *)(iVar9 + 0x40) & 0x84) == 0) || (*(char *)(iVar9 + 0x44) == '\0')) {
LAB_4189fe56:
      param_2 = 0x11;
    }
    else {
      uVar20 = *(uint *)(iVar9 + 0x38);
      uVar21 = *(uint *)(iVar9 + 0x30);
      uVar17 = *(uint *)(iVar9 + 0x34);
      uVar11 = uVar20 - uVar21;
      iVar24 = ((((int)uVar20 >> 0x1f) - ((int)uVar21 >> 0x1f)) - (uint)(uVar20 < uVar21)) * 2 +
               (uint)CARRY4(uVar11,uVar11);
      iVar29 = (((int)uVar17 >> 0x1f) - ((int)uVar21 >> 0x1f)) - (uint)(uVar17 < uVar21);
      bVar30 = uVar11 * 2 < uVar17 - uVar21;
      if ((int)((iVar24 - iVar29) - (uint)bVar30) < 0 !=
          (SBORROW4(iVar24,iVar29) != SBORROW4(iVar24 - iVar29,(uint)bVar30))) goto LAB_4189fe56;
      local_10c = *piVar7;
      local_108 = *(int *)(iVar9 + 0x14);
      local_104 = *(int *)(iVar9 + 0x18);
      local_100 = *(int *)(iVar9 + 0x1c);
      FUN_418a77a6(&local_10c,1);
      FUN_418a78ac(pQVar22,0xd);
      iVar29 = QColor::value();
      if (iVar29 < 0x81) {
        iVar29 = 0xff;
      }
      else {
        iVar29 = 0;
      }
      QColor::setRgb((int)&local_cc,iVar29,iVar29,iVar29);
      QPalette::QPalette((QPalette *)&local_11c,pQVar22);
      FUN_418a78ba((QPalette *)&local_11c,0xd,&local_cc);
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar2 + 0x4c))
                (piVar2,param_4,&local_10c,0x184,(QPalette *)&local_11c,*(uint *)(iVar9 + 8) & 1,
                 piVar16,0xd);
      QPalette::~QPalette((QPalette *)&local_11c);
    }
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    uVar20 = *(uint *)(iVar9 + 8) & 1;
    uVar17 = 0x184;
    pcVar23 = *(code **)(*piVar2 + 0x4c);
    goto LAB_4189f870;
  case 0xf:
    QStyleOption::QStyleOption((QStyleOption *)&local_cc,param_3);
    local_c4 = local_c4 | 1;
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    if ((*(uint *)(param_3 + 8) & 0x40) == 0) {
      uVar25 = 0x16;
    }
    else {
      uVar25 = 0x13;
    }
    (**(code **)(*piVar7 + 0x58))(piVar7,uVar25,(QStyleOption *)&local_cc,param_4,param_5);
    QStyleOption::~QStyleOption((QStyleOption *)&local_cc);
    break;
  case 0x12:
    pQVar6 = param_3 + 0x24;
    if (*(int *)(param_3 + 8) << 0x10 < 0) {
      uVar25 = 0xc;
    }
    else {
      uVar25 = 1;
    }
    FUN_4188a9c6(pQVar6,uVar25);
    QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 0x10));
    piVar7 = (int *)FUN_41897a24(pQVar6);
    QBrush::QBrush((QBrush *)&local_10c,*piVar7 + 8,1);
    QPen::QPen((QPen *)&DAT_3f800000,(QPen *)&local_cc,(QBrush *)&local_10c,2,0x10,0x40);
    QPainter::setPen((QPen *)param_4);
    QPen::~QPen((QPen *)&local_cc);
    QBrush::~QBrush((QBrush *)&local_10c);
    iVar9 = *(int *)(param_3 + 0x14) +
            ((*(int *)(param_3 + 0x1c) - *(int *)(param_3 + 0x14)) + 1) / 2 + -1;
    FUN_418a78e2(param_4,*(int *)(param_3 + 0x10) + 2,iVar9,*(int *)(param_3 + 0x18) + -3,iVar9);
    piVar7 = (int *)FUN_41897a1c(pQVar6);
    QBrush::QBrush((QBrush *)&local_10c,*piVar7 + 8,1);
    QPen::QPen((QPen *)&DAT_3f800000,(QPen *)&local_cc,(QBrush *)&local_10c,2,0x10,0x40);
    QPainter::setPen((QPen *)param_4);
    QPen::~QPen((QPen *)&local_cc);
    QBrush::~QBrush((QBrush *)&local_10c);
    iVar9 = *(int *)(param_3 + 0x14) +
            ((*(int *)(param_3 + 0x1c) - *(int *)(param_3 + 0x14)) + 1) / 2;
    FUN_418a78e2(param_4,*(int *)(param_3 + 0x10) + 2,iVar9,*(int *)(param_3 + 0x18) + -3,iVar9);
    break;
  case 0x14:
    if (param_3 == (QStyleOption *)0x0) {
      return;
    }
    if (*(int *)param_3 < 1) {
      return;
    }
    if (*(int *)(param_3 + 4) != 4) {
      return;
    }
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    iVar9 = (**(code **)(*piVar7 + 0x78))(piVar7,0x29,param_3,param_5,0);
    uVar25 = 0xb84;
    if (iVar9 == 0) {
      uVar25 = 0x8b84;
    }
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    uVar12 = (**(code **)(*piVar7 + 0x70))(piVar7,0x41,0,0);
    this_00 = (QPixmap *)&local_cc;
    FUN_418a79be(this_00,param_3 + 0x50,uVar12,~*(uint *)(param_3 + 8) & 1,1);
    iVar9 = QPixmap::isNull();
    if (iVar9 == 0) {
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x50))(piVar7,param_4,param_3 + 0x10,uVar25,this_00);
    }
    else {
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x4c))
                (piVar7,param_4,param_3 + 0x10,uVar25,param_3 + 0x24,*(uint *)(param_3 + 8) & 1,
                 param_3 + 0x4c,8);
    }
    goto LAB_4189fc0c;
  case 0x15:
    if ((param_5 != (QWidget *)0x0) && (-1 < *(int *)(*(int *)(param_5 + 0x14) + 4) << 0x16)) {
      FUN_41876aaa(&local_cc,param_3 + 0x10);
      QPainter::eraseRect(param_4);
    }
    break;
  case 0x16:
    iVar9 = FUN_418a7ffc(param_3);
    if (iVar9 == 0) {
      return;
    }
    piVar7 = &local_13c;
    local_13c = *(int *)(iVar9 + 0x10);
    local_138 = *(int *)(iVar9 + 0x14);
    local_134 = *(int *)(iVar9 + 0x18);
    local_130 = *(int *)(iVar9 + 0x1c);
    if ((*(uint *)(iVar9 + 8) & 0x24) == 0) {
      uVar25 = 0;
      uVar12 = 0;
    }
    else {
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      uVar12 = (**(code **)(*piVar2 + 0x70))(piVar2,3,iVar9,param_5);
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      uVar25 = (**(code **)(*piVar2 + 0x70))(piVar2,4,iVar9,param_5);
    }
    uVar17 = *(uint *)(iVar9 + 0x38) & 1;
    if (((((*(uint *)(iVar9 + 0x38) & 1) != 0) || (iVar29 = QIcon::isNull(), iVar29 == 0)) ||
        (*(int *)(*(int *)(iVar9 + 0x48) + 4) == 0)) && (*(int *)(iVar9 + 0x50) != 1)) {
      QPixmap::QPixmap((QPixmap *)&local_10c);
      local_17c = *(int *)(iVar9 + 0x40);
      iVar29 = *(int *)(iVar9 + 0x44);
      iVar24 = QIcon::isNull();
      if (iVar24 == 0) {
        uVar20 = *(uint *)(iVar9 + 8);
        if ((int)(uVar20 << 0x1f) < 0) {
          if ((*(uint *)(param_3 + 8) & 0x3000) == 0x3000) {
            uVar15 = 2;
          }
          else {
            uVar15 = 0;
          }
        }
        else {
          uVar15 = 1;
        }
        FUN_41876a52(&local_12c,(int *)(iVar9 + 0x10));
        local_11c = *(int *)(iVar9 + 0x40);
        local_118 = *(int *)(iVar9 + 0x44);
        if (local_12c <= local_11c) {
          local_11c = local_12c;
        }
        if (local_128 <= local_118) {
          local_118 = local_128;
        }
        QIcon::pixmap((QPixmap *)&local_cc,iVar9 + 0x3c,&local_11c,uVar15,(uVar20 & 0x20) == 0);
        FUN_418a7864(&local_10c,(QPixmap *)&local_cc);
        QPixmap::~QPixmap((QPixmap *)&local_cc);
        QPixmap::size();
        fVar33 = (float)QPixmap::devicePixelRatio();
        fVar32 = (float)VectorSignedToFloat(local_cc,(byte)(in_fpscr >> 0x16) & 3);
        local_17c = FUN_4187385a(fVar32 / fVar33);
        fVar32 = (float)VectorSignedToFloat(local_c8,(byte)(in_fpscr >> 0x16) & 3);
        iVar29 = FUN_4187385a(fVar32 / fVar33);
      }
      if (*(int *)(iVar9 + 0x50) == 0) {
        FUN_418a77a6(&local_13c,uVar12,uVar25);
        if (uVar17 == 0) {
          piVar7 = (int *)QStyle::proxy((QStyle *)this);
          (**(code **)(*piVar7 + 0x50))(piVar7,param_4,&local_13c,0x84,&local_10c);
        }
        else {
          FUN_4189b178(this,iVar9,&local_13c,param_4,param_5);
        }
      }
      else {
        QPainter::setFont((QFont *)param_4);
        local_12c = local_13c;
        local_128 = local_138;
        local_124 = local_134;
        local_120 = local_130;
        local_11c = local_13c;
        local_118 = local_138;
        local_114 = local_134;
        local_110 = local_130;
        piVar7 = (int *)QStyle::proxy((QStyle *)this);
        iVar24 = (**(code **)(*piVar7 + 0x78))(piVar7,0x29,param_3,param_5,0);
        if (iVar24 == 0) {
          uVar20 = 0x8800;
        }
        else {
          uVar20 = 0x800;
        }
        if (*(int *)(iVar9 + 0x50) == 3) {
          local_120 = iVar29 + local_128 + 5;
          FUN_418a77c0(&local_11c,0,local_120 - local_128,0,0xffffffff);
          FUN_418a77a6(&local_12c,uVar12,uVar25);
          if (uVar17 == 0) {
            piVar7 = (int *)QStyle::proxy((QStyle *)this);
            (**(code **)(*piVar7 + 0x50))(piVar7,param_4,&local_12c,0x84,&local_10c);
          }
          else {
            FUN_4189b178(this,iVar9,&local_12c,param_4,param_5);
          }
          uVar20 = uVar20 | 0x84;
        }
        else {
          local_124 = local_17c + local_12c + 7;
          FUN_418a77c0(&local_11c,(local_124 - local_12c) + 1,0,0,0);
          FUN_418a77a6(&local_12c,uVar12,uVar25);
          if (uVar17 == 0) {
            piVar7 = (int *)QStyle::proxy((QStyle *)this);
            pcVar23 = *(code **)(*piVar7 + 0x50);
            QStyle::visualRect((QStyle *)&local_cc,*(undefined4 *)(param_3 + 0xc),&local_13c,
                               &local_12c);
            (*pcVar23)(piVar7,param_4,(QStyle *)&local_cc,0x84,&local_10c);
          }
          else {
            FUN_4189b178(this,iVar9,&local_12c,param_4,param_5);
          }
          uVar20 = uVar20 | 0x81;
        }
        FUN_418a77a6(&local_11c,uVar12,uVar25);
        piVar7 = (int *)QStyle::proxy((QStyle *)this);
        pcVar23 = *(code **)(*piVar7 + 0x4c);
        QStyle::visualRect((QStyle *)&local_cc,*(undefined4 *)(param_3 + 0xc),&local_13c,&local_11c)
        ;
        (*pcVar23)(piVar7,param_4,(QStyle *)&local_cc,uVar20,iVar9 + 0x24,*(uint *)(iVar9 + 8) & 1,
                   iVar9 + 0x48,8);
      }
      this_00 = (QPixmap *)&local_10c;
      goto LAB_4189fc0c;
    }
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    iVar29 = (**(code **)(*piVar2 + 0x78))(piVar2,0x29,param_3,param_5,0);
    uVar17 = 0x884;
    if (iVar29 == 0) {
      uVar17 = 0x8884;
    }
    FUN_418a77a6(piVar7,uVar12,uVar25);
    QPainter::setFont((QFont *)param_4);
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    param_2 = 8;
    piVar16 = (int *)(iVar9 + 0x48);
    pQVar22 = (QPalette *)(iVar9 + 0x24);
    uVar20 = *(uint *)(param_3 + 8) & 1;
    pcVar23 = *(code **)(*piVar2 + 0x4c);
LAB_4189f870:
    (*pcVar23)(piVar2,param_4,piVar7,uVar17,pQVar22,uVar20,piVar16,param_2);
    break;
  case 0x17:
    pQVar6 = (QStyleOption *)FUN_418a7fa4(param_3);
    if (pQVar6 != (QStyleOption *)0x0) {
      QPainter::clipRegion();
      QPainter::setClipRect(param_4,param_3 + 0x10,1);
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x5c))(piVar7,0x18,pQVar6,param_4,param_5);
      QStyleOption::QStyleOption((QStyleOption *)&local_cc,1,8);
      local_98 = &QArrayData::shared_null;
      local_94 = 0;
      QIcon::QIcon(aQStack_90);
      local_8c = 0;
      QStyleOption::operator=((QStyleOption *)&local_cc,pQVar6);
      local_9c = *(uint *)(pQVar6 + 0x30);
      QString::operator=((QString *)&local_98,(QString *)(pQVar6 + 0x34));
      local_94 = *(undefined4 *)(pQVar6 + 0x38);
      QIcon::operator=(aQStack_90,(QIcon *)(pQVar6 + 0x3c));
      local_8c = *(undefined4 *)(pQVar6 + 0x40);
      local_88 = *(undefined4 *)(pQVar6 + 0x44);
      local_84 = *(undefined4 *)(pQVar6 + 0x48);
      local_80 = *(undefined4 *)(pQVar6 + 0x4c);
      local_7c = *(undefined4 *)(pQVar6 + 0x50);
      (**(code **)(*(int *)this + 0x60))(&local_160,this,0x10,pQVar6,param_5);
      iVar9 = FUN_4188a94c(&local_bc);
      if (iVar9 != 0) {
        piVar7 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar7 + 0x5c))(piVar7,0x19,(QStyleOption *)&local_cc,param_4,param_5);
      }
      if (*(int *)(pQVar6 + 0x4c) != 0) {
        (**(code **)(*(int *)this + 0x60))(&local_160,this,0x11,param_3,param_5);
        piVar7 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar7 + 0x58))(piVar7,0x1c,(QStyleOption *)&local_cc,param_4,param_5);
      }
      QPainter::setClipRegion(param_4,(QRegion *)&local_10c,1);
      QIcon::~QIcon(aQStack_90);
      FUN_4186e0ca(&local_98);
      QStyleOption::~QStyleOption((QStyleOption *)&local_cc);
      QRegion::~QRegion((QRegion *)&local_10c);
    }
    break;
  case 0x18:
    pQVar22 = (QPalette *)(param_3 + 0x24);
    bVar30 = SUB41((*(uint *)(param_3 + 8) & 7) >> 2,0);
    pQVar4 = (QBrush *)FUN_4188a9c6(pQVar22,1);
    pQVar10 = (QRect *)(param_3 + 0x10);
    iVar27 = 1;
LAB_4189fd5a:
    qDrawShadePanel((QPainter *)param_4,pQVar10,pQVar22,bVar30,iVar27,pQVar4);
    break;
  case 0x19:
    iVar9 = FUN_418a7fa4(param_3);
    if (iVar9 != 0) {
      local_14c = *(int *)(iVar9 + 0x10);
      uStack_148 = *(undefined4 *)(iVar9 + 0x14);
      local_144 = *(int *)(iVar9 + 0x18);
      uStack_140 = *(undefined4 *)(iVar9 + 0x1c);
      iVar29 = QIcon::isNull();
      if (iVar29 == 0) {
        piVar7 = (int *)QStyle::proxy((QStyle *)this);
        uVar25 = (**(code **)(*piVar7 + 0x70))(piVar7,0x41,0,0);
        FUN_418a79be((QRectF *)&local_cc,iVar9 + 0x3c,uVar25,~*(uint *)(iVar9 + 8) & 1,1);
        uVar25 = QPixmap::width();
        fVar33 = (float)QPixmap::devicePixelRatio();
        uVar12 = *(undefined4 *)(iVar9 + 0x40);
        fVar37 = (float)VectorSignedToFloat(uVar25,(byte)(in_fpscr >> 0x16) & 3);
        uVar25 = *(undefined4 *)(iVar9 + 0xc);
        QPixmap::size();
        fVar32 = (float)QPixmap::devicePixelRatio();
        fVar35 = (float)VectorSignedToFloat(local_11c,(byte)(in_fpscr >> 0x16) & 3);
        iVar29 = FUN_4187385a(fVar35 / fVar32);
        fVar35 = (float)VectorSignedToFloat(local_118,(byte)(in_fpscr >> 0x16) & 3);
        local_108 = FUN_4187385a(fVar35 / fVar32);
        local_10c = iVar29;
        QStyle::alignedRect((QStyle *)&local_13c,uVar25,uVar12,(QPixmap *)&local_10c,&local_14c);
        QRect::operator&((QRect *)&local_12c,(QRect *)&local_13c);
        fVar34 = (float)VectorSignedToFloat((local_134 - local_13c) + 1,(byte)(in_fpscr >> 0x16) & 3
                                           );
        fVar32 = (float)QPixmap::devicePixelRatio();
        uVar25 = QPixmap::height();
        fVar35 = (float)QPixmap::devicePixelRatio();
        local_104 = -0x40800000;
        local_100 = -0x40800000;
        fVar36 = (float)VectorSignedToFloat(uVar25,(byte)(in_fpscr >> 0x16) & 3);
        local_108 = VectorSignedToFloat(local_128,(byte)(in_fpscr >> 0x16) & 3);
        local_118 = VectorSignedToFloat(local_128 - local_138,(byte)(in_fpscr >> 0x16) & 3);
        local_10c = VectorSignedToFloat(local_12c,(byte)(in_fpscr >> 0x16) & 3);
        local_11c = VectorSignedToFloat(local_12c - local_13c,(byte)(in_fpscr >> 0x16) & 3);
        local_114 = VectorSignedToFloat((int)(fVar34 * fVar32),(byte)(in_fpscr >> 0x16) & 3);
        local_110 = VectorSignedToFloat((int)(fVar36 * fVar35),(byte)(in_fpscr >> 0x16) & 3);
        QPainter::drawPixmap(param_4,(QPixmap *)&local_10c,(QRectF *)&local_cc);
        if (*(int *)(iVar9 + 0xc) == 0) {
          local_14c = (int)(fVar37 / fVar33) + local_14c + 2;
        }
        else {
          local_144 = (local_144 - (int)(fVar37 / fVar33)) + -2;
        }
        QPixmap::~QPixmap((QPixmap *)&local_cc);
      }
      if (*(int *)(iVar9 + 8) << 0x1a < 0) {
        pQVar3 = (QFont *)QPainter::font();
        QFont::QFont((QFont *)&local_cc,pQVar3);
        QFont::setWeight((int)&local_cc);
        QPainter::setFont((QFont *)param_4);
        QFont::~QFont((QFont *)&local_cc);
      }
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x4c))
                (piVar7,param_4,&local_14c,*(undefined4 *)(iVar9 + 0x38),iVar9 + 0x24,
                 *(uint *)(iVar9 + 8) & 1,iVar9 + 0x34,8);
    }
    break;
  case 0x1a:
    param_3 = (QStyleOption *)FUN_418a8018(param_3);
    if (param_3 == (QStyleOption *)0x0) {
      return;
    }
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x5c))(piVar7,0x29,param_3,param_4,param_5);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    uVar25 = 0x2a;
    pcVar23 = *(code **)(*piVar7 + 0x5c);
    goto LAB_418a07b4;
  case 0x1d:
    if (param_3 == (QStyleOption *)0x0) {
      return;
    }
    if (*(int *)param_3 < 1) {
      return;
    }
    if (*(int *)(param_3 + 4) != 0xd) {
      return;
    }
    this_00 = (QPixmap *)&local_10c;
    QPixmap::QPixmap(this_00,0x10,0x10);
    QPainter::QPainter((QPainter *)&local_13c,(QPaintDevice *)this_00);
    QPainter::setPen((QPainter *)&local_13c,0);
    QPainter::setBrush((QPainter *)&local_13c,5);
    pQVar4 = (QBrush *)FUN_4188a9c6(param_3 + 0x24,9);
    QBrush::QBrush((QBrush *)&local_cc,pQVar4);
    QPainter::setBackground((QBrush *)&local_13c);
    QBrush::~QBrush((QBrush *)&local_cc);
    QPainter::setBackgroundMode((QPainter *)&local_13c,1);
    iVar9 = QPixmap::width();
    local_c0 = QPixmap::height();
    local_c4 = iVar9 - 1;
    local_cc = 0;
    local_c8 = 0;
    local_c0 = local_c0 + -1;
    QPainter::drawRects((QRect *)&local_13c,(int)&local_cc);
    QPainter::end();
    QPixmap::toImage();
    QPixmap::fromImageInPlace((QBrush *)&local_cc,(QImage *)&local_11c,0);
    FUN_418a7864(this_00,(QBrush *)&local_cc);
    QPixmap::~QPixmap((QPixmap *)&local_cc);
    QImage::~QImage((QImage *)&local_11c);
    QPainter::save();
    iVar18 = *(int *)(param_3 + 0x10);
    iVar29 = *(int *)(param_3 + 0x14);
    iVar27 = *(int *)(param_3 + 0x18);
    iVar24 = *(int *)(param_3 + 0x1c);
    QStyleHintReturnMask::QStyleHintReturnMask((QStyleHintReturnMask *)&local_11c);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    iVar9 = (**(code **)(*piVar7 + 0x78))(piVar7,0x36,param_3,param_5,(QImage *)&local_11c);
    if (iVar9 != 0) {
      QPainter::setClipRegion(param_4,&local_114,1);
    }
    local_cc = VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
    local_c8 = VectorSignedToFloat(iVar29,(byte)(in_fpscr >> 0x16) & 3);
    local_c4 = VectorSignedToFloat((iVar27 - iVar18) + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_12c = 0;
    local_c0 = VectorSignedToFloat((iVar24 - iVar29) + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_128 = 0;
    QPainter::drawTiledPixmap(param_4,(QPixmap *)&local_cc,(QPointF *)this_00);
    FUN_418a78a0(param_3 + 0x24,0);
    QPainter::setPen((QColor *)param_4);
    QPainter::setBrush(param_4,0);
    local_c4 = iVar27 - 1;
    local_c0 = iVar24 + -1;
    local_cc = iVar18;
    local_c8 = iVar29;
    FUN_418a7958(param_4,(QBrush *)&local_cc);
    if (*(int *)(param_3 + 0x30) == 1) {
      local_cc = iVar18 + 3;
      local_c8 = iVar29 + 3;
      local_c4 = iVar27 - 4;
      local_c0 = iVar24 + -4;
      FUN_418a7958(param_4,(QBrush *)&local_cc);
    }
    QPainter::restore();
    QStyleHintReturnMask::~QStyleHintReturnMask((QStyleHintReturnMask *)&local_11c);
    QPainter::~QPainter((QPainter *)&local_13c);
    goto LAB_4189fc0c;
  case 0x1e:
    iVar9 = FUN_418a802e(param_3);
    if (iVar9 == 0) {
      return;
    }
    local_10c = *(int *)(iVar9 + 0x10);
    local_108 = *(int *)(iVar9 + 0x14);
    local_104 = *(int *)(iVar9 + 0x18) + -1;
    local_100 = *(int *)(iVar9 + 0x1c) + -1;
    if (*(char *)(iVar9 + 0x35) != '\0') {
      FUN_418a78ac(iVar9 + 0x24,4);
      QPainter::setPen((QColor *)param_4);
      FUN_418a7958(param_4,&local_10c);
    }
    if (*(int *)(*(int *)(iVar9 + 0x30) + 4) == 0) {
      return;
    }
    iVar29 = FUN_418a802e(param_3);
    cVar19 = '\0';
    if ((iVar29 != 0) && (cVar19 = *(char *)(iVar29 + 0x37), cVar19 != '\0')) {
      FUN_41876a52((QFontMetrics *)&local_cc,&local_10c);
      QSize::transpose();
      FUN_4188a966(&local_10c,(QFontMetrics *)&local_cc);
      QPainter::save();
      uVar25 = VectorSignedToFloat(local_10c,(byte)(in_fpscr >> 0x16) & 3);
      uVar12 = VectorSignedToFloat((local_104 - local_10c) + 1 + local_108,
                                   (byte)(in_fpscr >> 0x16) & 3);
      FUN_418a79a8(uVar25,uVar12,param_4);
      QPainter::rotate(-90.0);
      uVar12 = VectorSignedToFloat(-local_108,(byte)(in_fpscr >> 0x16) & 3);
      uVar25 = VectorSignedToFloat(-local_10c,(byte)(in_fpscr >> 0x16) & 3);
      FUN_418a79a8(uVar25,uVar12,param_4);
    }
    QPainter::fontMetrics();
    uVar17 = QFontMetrics::descent();
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_cc);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    local_cc = uVar17 + 1 + local_10c;
    local_c8 = local_108 + 1;
    local_c4 = ~uVar17 + local_104;
    local_c0 = local_100 + -1;
    (**(code **)(*piVar7 + 0x4c))
              (piVar7,param_4,(QFontMetrics *)&local_cc,0x881,iVar9 + 0x24,*(uint *)(iVar9 + 8) & 1,
               iVar9 + 0x30,0);
    if (cVar19 == '\0') {
      return;
    }
    goto LAB_418a14b2;
  case 0x26:
    FUN_418a78b4(param_3 + 0x24);
    goto LAB_418a1602;
  case 0x27:
    iVar9 = FUN_418a8044(param_3);
    if (iVar9 == 0) {
      return;
    }
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x6c))(&local_11c,piVar7,1,iVar9,2,param_5);
    QPainter::save();
    QPainter::setClipRect(param_4,&local_11c,1);
    iVar29 = QIcon::isNull();
    if (iVar29 == 0) {
      QIcon::pixmap((QPixmap *)&local_cc,iVar9 + 0x54,iVar9 + 0x58,~*(uint *)(iVar9 + 8) & 1,1);
      uVar25 = *(undefined4 *)(iVar9 + 0xc);
      local_10c = local_11c;
      local_108 = local_118;
      local_100 = local_110;
      local_104 = *(int *)(iVar9 + 0x58) + local_11c + 3;
      FUN_41876a52(&local_12c,(QBrush *)&local_10c);
      QStyle::alignedRect((QStyle *)&local_160,uVar25,0x81,&local_12c,&local_11c);
      local_10c = local_160;
      local_108 = iStack_15c;
      local_104 = iStack_158;
      local_100 = iStack_154;
      if (*(char *)(iVar9 + 0x38) != '\0') {
        FUN_4188a9c6(param_3 + 0x24,9);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_10c);
      }
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x50))(piVar7,param_4,(QBrush *)&local_10c,0x84,(QPixmap *)&local_cc);
      if (*(int *)(iVar9 + 0xc) == 1) {
        iVar29 = -4 - *(int *)(iVar9 + 0x58);
      }
      else {
        iVar29 = *(int *)(iVar9 + 0x58) + 4;
      }
      FUN_418a77a6(&local_11c,iVar29,0);
      QPixmap::~QPixmap((QPixmap *)&local_cc);
    }
    if ((*(int *)(*(int *)(iVar9 + 0x50) + 4) != 0) && (*(char *)(iVar9 + 0x38) == '\0')) {
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      pcVar23 = *(code **)(*piVar7 + 0x4c);
      local_cc = local_11c + 1;
      local_c4 = local_114 - 1;
      local_c8 = local_118;
      local_c0 = local_110;
      uVar25 = QStyle::visualAlignment(*(undefined4 *)(iVar9 + 0xc),0x81);
      (*pcVar23)(piVar7,param_4,&local_cc,uVar25,iVar9 + 0x24,*(uint *)(iVar9 + 8) & 1,iVar9 + 0x50,
                 0x11);
    }
    goto LAB_418a14b2;
  case 0x28:
    pQVar6 = (QStyleOption *)FUN_418a7f78(param_3);
    if (pQVar6 == (QStyleOption *)0x0) {
      return;
    }
    QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)&local_cc);
    QStyleOption::operator=((QStyleOption *)&local_cc,pQVar6);
    local_9c = *(uint *)(pQVar6 + 0x40);
    local_98 = *(undefined4 **)(pQVar6 + 0x44);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x58))(piVar7,0x11,param_3,param_4,param_5);
    if ((param_5 == (QWidget *)0x0) ||
       (iVar9 = QMetaObject::cast((QObject *)&QToolBar::staticMetaObject), iVar9 == 0)) {
      iVar9 = *(int *)(pQVar6 + 0x40);
      pQVar4 = (QBrush *)FUN_4188a9c6((QPalette *)(pQVar6 + 0x24),1);
      qDrawShadePanel((QPainter *)param_4,(QRect *)(pQVar6 + 0x10),(QPalette *)(pQVar6 + 0x24),false
                      ,iVar9,pQVar4);
    }
LAB_4189fd2e:
    QStyleOption::~QStyleOption((QStyleOption *)&local_cc);
    break;
  case 0x29:
    iVar9 = FUN_418a8018(param_3);
    if (iVar9 == 0) {
      return;
    }
    this_01 = (QPolygon *)&local_10c;
    iVar18 = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14);
    FUN_418a7f00(this_01,7);
    iVar24 = iVar18 + 0x12;
    iVar29 = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14);
    if (*(int *)(iVar9 + 0xc) == 1) {
      QPolygon::setPoint(this_01,0,(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10)) + 1,iVar29 + 2)
      ;
      QPolygon::setPoint(this_01,1,(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10)) + 1,1);
      QPolygon::setPoint(this_01,2,iVar18 + 0x11,1);
      QPolygon::setPoint(this_01,3,0x13,(*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14)) + -1);
      QPolygon::setPoint(this_01,4,0,(*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14)) + -1);
      QPolygon::setPoint(this_01,5,0,(*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14)) + 2);
      iVar27 = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14);
      iVar29 = (*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10)) + 1;
    }
    else {
      QPolygon::setPoint(this_01,0,-1,iVar29 + 2);
      QPolygon::setPoint(this_01,1,-1,1);
      QPolygon::setPoint(this_01,2,((*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10)) + 1) - iVar24,
                         1);
      QPolygon::setPoint(this_01,3,(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10)) + -0x13,
                         (*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14)) + -1);
      QPolygon::setPoint(this_01,4,*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10),
                         (*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14)) + -1);
      QPolygon::setPoint(this_01,5,*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10),
                         (*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14)) + 2);
      iVar27 = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14);
      iVar29 = -1;
    }
    QPolygon::setPoint(this_01,6,iVar29,iVar27 + 2);
    FUN_4188a9c6(iVar9 + 0x24,5);
    QColor::dark((int)&local_cc);
    QPainter::setPen((QColor *)param_4);
    uVar17 = QPainter::renderHints();
    QPainter::setRenderHint(param_4,0x20,1);
    FUN_418a7944(param_4,this_01,0);
    QPainter::setRenderHint(param_4,0x20,(uVar17 & 0x3f) >> 5);
    FUN_41897a1c(iVar9 + 0x24);
    QPainter::setPen((QColor *)param_4);
    if (*(int *)(iVar9 + 0xc) == 1) {
      FUN_418a78e2(param_4,*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10),2,iVar18 + 0x11,2);
      FUN_418a78e2(param_4,iVar24,2,0x14,*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14));
      iVar29 = 0x13;
      iVar9 = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14);
      iVar24 = -1;
    }
    else {
      FUN_418a78e2(param_4,0,2,((*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10)) + 1) - iVar24,2);
      iVar29 = *(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10);
      FUN_418a78e2(param_4,iVar29 - iVar24,2,iVar29 + -0x14,
                   *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14));
      iVar29 = *(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10);
      iVar9 = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14);
      iVar24 = iVar29 + 1;
      iVar29 = iVar29 + -0x13;
    }
    FUN_418a78e2(param_4,iVar29,iVar9,iVar24,iVar9);
    QPainter::setBrush(param_4,0);
    goto LAB_418a0930;
  case 0x2a:
    iVar9 = FUN_418a8018(param_3);
    if (iVar9 == 0) {
      return;
    }
    uVar17 = *(uint *)(iVar9 + 8);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    uVar25 = (**(code **)(*piVar7 + 0x70))(piVar7,0x41,iVar9,param_5);
    FUN_418a79be(&local_10c,iVar9 + 0x34,uVar25,~uVar17 & 1,1);
    (**(code **)(*(int *)this + 0x60))(&local_12c,this,0xf,iVar9,param_5);
    iVar24 = local_128;
    iVar29 = local_12c;
    local_11c = 0;
    local_118 = 0;
    local_114 = -1;
    local_110 = 0xffffffff;
    iVar18 = QPixmap::isNull();
    if (iVar18 == 0) {
      iVar18 = iVar29 + 4;
      uVar25 = QPixmap::width();
      fVar33 = (float)QPixmap::devicePixelRatio();
      uVar12 = QPixmap::height();
      fVar32 = (float)QPixmap::devicePixelRatio();
      fVar35 = (float)VectorSignedToFloat(uVar25,(byte)(in_fpscr >> 0x16) & 3);
      local_114 = (local_124 - iVar29) + -4;
      fVar37 = (float)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
      iVar29 = (int)(fVar37 / fVar32);
      local_11c = (int)(fVar35 / fVar33 + 4.0) + iVar18 + 1;
      local_118 = iVar24;
      local_110 = local_120;
    }
    else {
      iVar29 = 0;
      local_11c = local_12c;
      local_118 = local_128;
      local_114 = local_124;
      local_110 = local_120;
      FUN_418a77c0(&local_11c,4,0,0xfffffff8,0);
      iVar18 = 0;
    }
    if ((uVar17 & 0x8000) != 0) {
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      iVar24 = (**(code **)(*piVar7 + 0x78))(piVar7,0x25,iVar9,param_5,0);
      if (iVar24 != 0) {
        pQVar3 = (QFont *)QPainter::font();
        QFont::QFont((QFont *)&local_cc,pQVar3);
        QFont::setWeight((int)&local_cc);
        QPainter::setFont((QFont *)param_4);
        QFont::~QFont((QFont *)&local_cc);
      }
    }
    QFontMetrics::elidedText(&local_13c,iVar9 + 0x20,iVar9 + 0x30,1,(local_114 - local_11c) + 1,0);
    if (iVar29 != 0) {
      FUN_418a7980(param_4,iVar18,
                   (((*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14)) + 1) - iVar29) / 2,&local_10c
                  );
    }
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    iVar29 = (**(code **)(*piVar7 + 0x78))(piVar7,0x29,iVar9,param_5,0);
    if (iVar29 == 0) {
      uVar25 = 0x8881;
    }
    else {
      uVar25 = 0x881;
    }
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x4c))
              (piVar7,param_4,&local_11c,uVar25,(QPalette *)(iVar9 + 0x24),uVar17 & 1,&local_13c,8);
    if ((*(int *)(local_13c + 4) != 0) && (*(int *)(param_3 + 8) << 0x17 < 0)) {
      QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_cc);
      local_bc = local_11c;
      local_b8 = local_118;
      local_b4 = local_114;
      local_b0 = local_110;
      QPalette::operator=(aQStack_a8,(QPalette *)(iVar9 + 0x24));
      local_c4 = 0;
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x58))(piVar7,3,(QStyleOptionFocusRect *)&local_cc,param_4,param_5);
      QStyleOption::~QStyleOption((QStyleOption *)&local_cc);
    }
    FUN_4186e0ca(&local_13c);
LAB_4189fa68:
    this_00 = (QPixmap *)&local_10c;
LAB_4189fc0c:
    QPixmap::~QPixmap(this_00);
    break;
  case 0x2b:
    FUN_4188a9c6(param_3 + 0x24,10);
LAB_418a1602:
    QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 0x10));
    break;
  case 0x2c:
    fVar33 = (float)VectorSignedToFloat((*(int *)(param_3 + 0x18) - *(int *)(param_3 + 0x10)) + 1,
                                        (byte)(in_fpscr >> 0x16) & 3);
    QLinearGradient::QLinearGradient((QLinearGradient *)&local_cc,0.0,0.0,fVar33,0.0);
    FUN_418a78a0(param_3 + 0x24,0,5);
    QGradient::setColorAt(0.0,(QColor *)&local_cc);
    QColor::QColor((QColor *)&local_10c,3);
    QGradient::setColorAt(0.5,(QColor *)&local_cc);
    local_104 = *(int *)(param_3 + 0x18) - *(int *)(param_3 + 0x10);
    local_10c = 0;
    local_108 = 0;
    local_100 = *(int *)(param_3 + 0x1c) - *(int *)(param_3 + 0x14);
    QBrush::QBrush((QBrush *)&local_11c,(QGradient *)&local_cc);
    QPainter::fillRect((QRect *)param_4,(QBrush *)&local_10c);
    QBrush::~QBrush((QBrush *)&local_11c);
    pQVar5 = (QPen *)QPainter::pen();
    QPen::QPen((QPen *)&local_10c,pQVar5);
    QPen::setWidth((int)&local_10c);
    FUN_418a78a0(param_3 + 0x24,0,4);
    QPen::setColor((QColor *)&local_10c);
    QPainter::setPen((QPen *)param_4);
    iVar29 = (*(int *)(param_3 + 0x18) - *(int *)(param_3 + 0x10)) + 1;
    iVar9 = (iVar29 * 8) / 0x14;
    iVar29 = (iVar29 * 0xd) / 0x14;
    iVar24 = ((*(int *)(param_3 + 0x1c) - *(int *)(param_3 + 0x14)) * 0x14 + 0x14) / 0x4b;
    iVar18 = (*(int *)(param_3 + 0x1c) - *(int *)(param_3 + 0x14)) - iVar24;
    FUN_418a78e2(param_4,iVar9,iVar24,iVar9,iVar18);
    FUN_418a78e2(param_4,iVar29,iVar24,iVar29,iVar18);
    QPen::~QPen((QPen *)&local_10c);
    FUN_4189ae26(&local_c4);
    break;
  case 0x2d:
    pQVar6 = (QStyleOption *)FUN_418a7fd0(param_3);
    if (pQVar6 == (QStyleOption *)0x0) {
      return;
    }
    QPainter::save();
    QPainter::setClipRect(param_4,param_3 + 0x10,1);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x60))(&local_12c,piVar7,0x17,pQVar6,param_5);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x60))(&local_11c,piVar7,0x2e,pQVar6,param_5);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x60))(&local_10c,piVar7,0x2f,pQVar6,param_5);
    piVar7 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar7 + 0x58))(piVar7,0x2c,param_3,param_4,param_5);
    if (*(int *)(pQVar6 + 0x54) << 0x1d < 0) {
      FUN_418a7b48(&local_cc,pQVar6);
      local_bc = local_12c;
      local_b8 = local_128;
      local_b4 = local_124;
      local_b0 = local_120;
      iVar9 = *(int *)(pQVar6 + 0x70);
      local_c4 = local_c4 & 0xfffffeff;
      if (iVar9 == 1) {
        local_c4 = local_c4 | 0x10;
      }
      else if (iVar9 == 2) {
        local_c4 = local_c4 | 0x20;
      }
      else if (iVar9 == 0) {
        local_c4 = local_c4 | 8;
      }
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x58))(piVar7,0x19,&local_cc,param_4,param_5);
      FUN_418a7cdc(&local_cc);
    }
    uVar17 = *(uint *)(pQVar6 + 8);
    if ((int)(uVar17 << 0x1f) < 0) {
      if ((uVar17 & 0x8000) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = 3;
      }
    }
    else {
      uVar12 = 1;
    }
    QIcon::paint(pQVar6 + 0x74,param_4,&local_11c,*(undefined4 *)(pQVar6 + 0x34),uVar12,
                 (uVar17 & 0x40000) == 0);
    if (*(int *)(*(int *)(pQVar6 + 0x78) + 4) != 0) {
      uVar17 = *(uint *)(pQVar6 + 8);
      uVar20 = uVar17 & 1 ^ 1;
      if (((uVar17 & 1) != 0) && ((uVar17 & 0x10000) == 0)) {
        uVar20 = 2;
      }
      if ((int)(uVar17 << 0x10) < 0) {
        uVar12 = 0xd;
      }
      else {
        uVar12 = 6;
      }
      FUN_418a78a0(pQVar6 + 0x24,uVar20,uVar12);
      QPainter::setPen((QColor *)param_4);
      if (*(int *)(pQVar6 + 8) << 9 < 0) {
        FUN_418a78a0(pQVar6 + 0x24,uVar20,6);
        QPainter::setPen((QColor *)param_4);
        local_cc = local_10c;
        local_c4 = local_104 - 1;
        local_c8 = local_108;
        local_c0 = local_100 + -1;
        FUN_418a7958(param_4,&local_cc);
      }
      FUN_4189bb1c(uVar25,param_4,pQVar6,&local_10c);
    }
    if (*(int *)(pQVar6 + 8) << 0x17 < 0) {
      QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_cc);
      QStyleOption::operator=((QStyleOption *)&local_cc,pQVar6);
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x60))(&local_160,piVar7,0x30,pQVar6,param_5);
      local_bc = local_160;
      local_b8 = iStack_15c;
      local_b4 = iStack_158;
      local_b0 = iStack_154;
      local_c4 = local_c4 | 0x900000;
      if ((*(uint *)(pQVar6 + 8) & 0x8000) == 0) {
        uVar25 = 10;
      }
      else {
        uVar25 = 0xc;
      }
      pQVar8 = (QColor *)FUN_418a78a0(pQVar6 + 0x24,~*(uint *)(pQVar6 + 8) & 1,uVar25);
      QColor::operator=((QColor *)&local_9c,pQVar8);
      piVar7 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar7 + 0x58))(piVar7,3,(QStyleOptionFocusRect *)&local_cc,param_4,param_5);
      QStyleOption::~QStyleOption((QStyleOption *)&local_cc);
    }
LAB_418a14b2:
    QPainter::restore();
    break;
  case 0x2e:
    iVar9 = FUN_418a7f62(param_3);
    if (iVar9 == 0) {
      return;
    }
    iVar29 = *(int *)(iVar9 + 0x3c);
    if ((int)(*(uint *)(iVar9 + 8) << 0x1d) < 0) {
      iVar24 = 0x30;
    }
    else if ((*(uint *)(iVar9 + 8) & 2) == 0) {
      iVar24 = 0x10;
    }
    else {
      iVar24 = 0x20;
    }
    iVar27 = *(int *)(iVar9 + 0x30);
    iVar18 = *(int *)(iVar9 + 0x34);
    if (param_5 == (QWidget *)0x0) {
      switch(iVar29 + -1) {
      case 0:
        uVar25 = 0;
        goto switchD_418a1bbc_caseD_1;
      case 1:
        uVar25 = 0;
        goto switchD_418a1bbc_caseD_2;
      case 2:
        uVar25 = 0;
        goto switchD_418a1bbc_caseD_3;
      case 3:
      case 4:
        uVar25 = 0;
        goto switchD_418a1bbc_caseD_4;
      case 5:
        piVar7 = (int *)QStyle::proxy((QStyle *)this);
        uVar25 = 0;
        param_5 = (QWidget *)0x0;
        pcVar23 = *(code **)(*piVar7 + 0x58);
        break;
      default:
        goto switchD_4189f3e2_caseD_e;
      }
    }
    else {
      uVar25 = QWidget::foregroundRole(param_5);
      switch(iVar29) {
      case 1:
switchD_418a1bbc_caseD_1:
        if (iVar24 != 0x10) {
          qDrawShadeRect((QPainter *)param_4,(QRect *)(iVar9 + 0x10),(QPalette *)(iVar9 + 0x24),
                         iVar24 == 0x30,iVar27,iVar18,(QBrush *)0x0);
          return;
        }
LAB_418a1bd8:
        pQVar8 = (QColor *)FUN_418a78ac(iVar9 + 0x24,uVar25);
        qDrawPlainRect((QPainter *)param_4,(QRect *)(iVar9 + 0x10),pQVar8,iVar27,(QBrush *)0x0);
        return;
      case 2:
switchD_418a1bbc_caseD_2:
        pQVar10 = (QRect *)(iVar9 + 0x10);
        pQVar22 = (QPalette *)(iVar9 + 0x24);
        if (iVar24 == 0x10) goto LAB_418a1bd8;
        pQVar4 = (QBrush *)0x0;
        bVar30 = iVar24 == 0x30;
        goto LAB_4189fd5a;
      case 3:
switchD_418a1bbc_caseD_3:
        if (iVar24 != 0x10) {
          qDrawWinPanel((QPainter *)param_4,(QRect *)(iVar9 + 0x10),(QPalette *)(iVar9 + 0x24),
                        iVar24 == 0x30,(QBrush *)0x0);
          return;
        }
        goto LAB_418a1bd8;
      case 4:
      case 5:
switchD_418a1bbc_caseD_4:
        local_10c = *(int *)(param_3 + 0x10);
        local_108 = *(int *)(param_3 + 0x14);
        local_c8 = (*(int *)(param_3 + 0x1c) - local_108) + 1;
        local_cc = (*(int *)(param_3 + 0x18) - local_10c) + 1;
        if (iVar29 == 4) {
          local_cc = local_cc + local_10c;
          local_108 = local_108 + local_c8 / 2;
          local_c8 = local_108;
        }
        else {
          local_c8 = local_c8 + local_108;
          local_10c = local_10c + local_cc / 2;
          local_cc = local_10c;
        }
        if (iVar24 == 0x10) {
          pQVar5 = (QPen *)QPainter::pen();
          QPen::QPen((QPen *)&local_12c,pQVar5);
          uVar25 = FUN_4188a9c6(param_3 + 0x24,uVar25);
          pQVar5 = (QPen *)VectorSignedToFloat(iVar27,(byte)(in_fpscr >> 0x16) & 3);
          QPen::QPen(pQVar5,(QPen *)&local_11c,uVar25,1,0x10,0x40);
          QPainter::setPen((QPen *)param_4);
          QPen::~QPen((QPen *)&local_11c);
          FUN_418a78fc(param_4,(QPoint *)&local_10c,(QPoint *)&local_cc);
          QPainter::setPen((QPen *)param_4);
          QPen::~QPen((QPen *)&local_12c);
          return;
        }
        qDrawShadeLine((QPainter *)param_4,(QPoint *)&local_10c,(QPoint *)&local_cc,
                       (QPalette *)(iVar9 + 0x24),iVar24 == 0x30,iVar27,iVar18);
        return;
      case 6:
        piVar7 = (int *)QWidget::style(param_5);
        uVar25 = 0;
        pcVar23 = *(code **)(*piVar7 + 0x58);
        break;
      default:
        return;
      }
    }
LAB_418a07b4:
    (*pcVar23)(piVar7,uVar25,param_3,param_4,param_5);
  }
switchD_4189f3e2_caseD_e:
  return;
}

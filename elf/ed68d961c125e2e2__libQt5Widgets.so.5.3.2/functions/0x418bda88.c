// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b4d0c、FUN_4188a9c6、QBrush::QBrush、QStyle::proxy、QPalette::QPalette，操作全局量 LAB_418bdd42、LAB_418be456，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418bda88
// 地址：0x418bda88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_418bda88(QStyle *param_1,int param_2,QStyleOption *param_3,QColor *param_4,
                 undefined4 param_5)

{
  bool bVar1;
  QStyleOption *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QBrush *pQVar6;
  uint uVar7;
  QBrush *pQVar8;
  undefined4 uVar9;
  int iVar10;
  QPalette *pQVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_168;
  int local_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  uint local_12c;
  undefined4 *local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  uint local_114;
  int iStack_110;
  int local_10c;
  int local_108;
  QColor aQStack_104 [16];
  QColor aQStack_f4 [16];
  QColor aQStack_e4 [4];
  byte local_e0;
  uint local_d4;
  int local_d0;
  uint local_cc;
  int local_c8;
  int local_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  QPalette aQStack_b0 [12];
  undefined4 local_a4;
  uint local_90;
  int local_8c;
  uint local_88;
  int local_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  QPalette aQStack_6c [12];
  undefined4 local_60 [15];

  switch(param_2) {
  case 0:
    if (param_3 == (QStyleOption *)0x0) {
      return;
    }
    if (*(int *)param_3 < 1) {
      return;
    }
    if (*(int *)(param_3 + 4) != 0xf0002) {
      return;
    }
    FUN_418b4d0c(&local_d4,param_3);
    uVar16 = *(uint *)(param_3 + 8);
    pQVar11 = (QPalette *)(param_3 + 0x24);
    if ((param_3[0x40] != (QStyleOption)0x0) && (*(int *)(param_3 + 0x30) << 0x1d < 0)) {
      pQVar6 = (QBrush *)FUN_4188a9c6(pQVar11,9);
      QBrush::QBrush((QBrush *)aQStack_f4,pQVar6);
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x6c))((QRect *)&local_90,piVar3,0,param_3,4,param_5);
      QPalette::QPalette((QPalette *)aQStack_e4,pQVar11);
      piVar3 = (int *)FUN_418beae4((QPalette *)aQStack_e4);
      FUN_418a78ba((QPalette *)aQStack_e4,3,*piVar3 + 8);
      qDrawWinPanel((QPainter *)param_4,(QRect *)&local_90,(QPalette *)aQStack_e4,true,
                    (QBrush *)aQStack_f4);
      QPalette::~QPalette((QPalette *)aQStack_e4);
      QBrush::~QBrush((QBrush *)aQStack_f4);
    }
    QPalette::QPalette((QPalette *)aQStack_f4,pQVar11);
    piVar3 = (int *)FUN_41897a1c(pQVar11);
    FUN_418a78ba((QBrush *)aQStack_f4,1,*piVar3 + 8);
    piVar3 = (int *)FUN_418beae4(pQVar11);
    FUN_418a78ba((QBrush *)aQStack_f4,2,*piVar3 + 8);
    if (*(int *)(param_3 + 0x30) << 0x1f < 0) {
      local_a4 = 1;
      QPalette::QPalette((QPalette *)aQStack_e4,pQVar11);
      if (-1 < *(int *)(param_3 + 0x3c) << 0x1f) {
        local_e0 = local_e0 & 0xf0 | 1;
        local_cc = local_cc & 0xfffffffe;
      }
      QPalette::operator=(aQStack_b0,(QPalette *)aQStack_e4);
      if ((*(int *)(param_3 + 0x34) == 1) && (*(int *)(param_3 + 8) << 0x1d < 0)) {
        local_cc = local_cc | 0x24;
      }
      else {
        local_cc = local_cc & 0xfffffffb | 2;
      }
      if (*(int *)(param_3 + 0x38) == 1) {
        uVar12 = 0x22;
      }
      else {
        uVar12 = 0x23;
      }
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x6c))(&local_140,piVar3,0,param_3,1,param_5);
      local_c4 = local_140;
      iStack_c0 = iStack_13c;
      iStack_bc = iStack_138;
      iStack_b8 = iStack_134;
      uVar15 = local_cc & 0x24;
      pQVar6 = (QBrush *)FUN_4188a9c6(aQStack_b0,1);
      qDrawWinButton((QPainter *)param_4,(QRect *)&local_c4,(QPalette *)aQStack_f4,uVar15 != 0,
                     pQVar6);
      FUN_418a77c0((QRect *)&local_c4,4,1,0xfffffffb,0xffffffff);
      if (((uVar16 & 1) == 0) || (-1 < *(int *)(param_3 + 0x3c) << 0x1f)) {
        piVar3 = (int *)QStyle::proxy(param_1);
        iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0,param_3,param_5,0);
        if (iVar4 != 0) {
          FUN_418b4d0c((QStyleOption *)&local_90,&local_d4);
          FUN_418a77c0(&local_80,1,1,1,1);
          uVar9 = FUN_41897a1c(aQStack_b0);
          QPalette::setBrush(aQStack_6c,5,8,uVar9);
          piVar3 = (int *)QStyle::proxy(param_1);
          (**(code **)(*piVar3 + 0x58))(piVar3,uVar12,(QStyleOption *)&local_90,param_4,param_5);
          QStyleOption::~QStyleOption((QStyleOption *)&local_90);
        }
      }
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x58))(piVar3,uVar12,&local_d4,param_4,param_5);
      QPalette::~QPalette((QPalette *)aQStack_e4);
    }
    pQVar2 = (QStyleOption *)&local_d4;
    if ((*(uint *)(param_3 + 0x30) & 2) != 0) {
      local_a4 = 2;
      local_cc = *(uint *)(param_3 + 8);
      QPalette::QPalette((QPalette *)aQStack_e4,pQVar11);
      if (-1 < *(int *)(param_3 + 0x3c) << 0x1e) {
        local_e0 = local_e0 & 0xf0 | 1;
        local_cc = local_cc & 0xfffffffe;
      }
      QPalette::operator=(aQStack_b0,(QPalette *)aQStack_e4);
      if ((*(int *)(param_3 + 0x34) == 2) && (*(int *)(param_3 + 8) << 0x1d < 0)) {
        local_cc = local_cc | 0x24;
      }
      else {
        local_cc = local_cc & 0xfffffffb | 2;
      }
      if (*(int *)(param_3 + 0x38) == 1) {
        uVar12 = 0x21;
      }
      else {
        uVar12 = 0x20;
      }
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x6c))(&local_140,piVar3,0,param_3,2,param_5);
      local_c4 = local_140;
      iStack_c0 = iStack_13c;
      iStack_bc = iStack_138;
      iStack_b8 = iStack_134;
      uVar15 = local_cc & 0x24;
      pQVar6 = (QBrush *)FUN_4188a9c6(aQStack_b0,1);
      qDrawWinButton((QPainter *)param_4,(QRect *)&local_c4,(QPalette *)aQStack_f4,uVar15 != 0,
                     pQVar6);
      FUN_418a77c0((QRect *)&local_c4,4,0,0xfffffffb,0xffffffff);
      if (((uVar16 & 1) == 0) || (-1 < *(int *)(param_3 + 0x3c) << 0x1e)) {
        piVar3 = (int *)QStyle::proxy(param_1);
        iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0,param_3,param_5,0);
        if (iVar4 != 0) {
          FUN_418b4d0c((QStyleOption *)&local_90,pQVar2);
          FUN_418a77c0(&local_80,1,1,1,1);
          uVar9 = FUN_41897a1c(aQStack_b0);
          QPalette::setBrush(aQStack_6c,5,8,uVar9);
          piVar3 = (int *)QStyle::proxy(param_1);
          (**(code **)(*piVar3 + 0x58))(piVar3,uVar12,(QStyleOption *)&local_90,param_4,param_5);
          QStyleOption::~QStyleOption((QStyleOption *)&local_90);
        }
      }
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x58))(piVar3,uVar12,pQVar2,param_4,param_5);
      QPalette::~QPalette((QPalette *)aQStack_e4);
    }
    QPalette::~QPalette((QPalette *)aQStack_f4);
    break;
  case 1:
    if (param_3 == (QStyleOption *)0x0) {
      return;
    }
    if (*(int *)param_3 < 1) {
      return;
    }
    if (*(int *)(param_3 + 4) != 0xf0004) {
      return;
    }
    pQVar11 = (QPalette *)(param_3 + 0x24);
    pQVar6 = (QBrush *)aQStack_e4;
    pQVar8 = (QBrush *)FUN_4188a9c6(pQVar11,9);
    QBrush::QBrush(pQVar6,pQVar8);
    if (*(int *)(param_3 + 0x30) << 0x1f < 0) {
      if (param_3[0x4c] == (QStyleOption)0x0) {
        QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 0x10));
      }
      else {
        QPalette::QPalette((QPalette *)&local_90,pQVar11);
        piVar3 = (int *)FUN_418beae4((QPalette *)&local_90);
        FUN_418a78ba((QPalette *)&local_90,3,*piVar3 + 8);
        qDrawWinPanel((QPainter *)param_4,(QRect *)(param_3 + 0x10),(QPalette *)&local_90,true,
                      pQVar6);
        QPalette::~QPalette((QPalette *)&local_90);
      }
    }
    if (*(int *)(param_3 + 0x30) << 0x1d < 0) {
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x6c))((QRect *)&local_d4,piVar3,1,param_3,4,param_5);
      if ((*(int *)(param_3 + 0x34) == 4) && (*(int *)(param_3 + 8) << 0x1d < 0)) {
        bVar1 = true;
        FUN_41897a24(pQVar11);
        QPainter::setPen(param_4);
        FUN_4188a9c6(pQVar11,1);
        QPainter::setBrush((QBrush *)param_4);
        local_90 = local_d4;
        local_88 = local_cc - 1;
        local_8c = local_d0;
        local_84 = local_c8 + -1;
        FUN_418a7958(param_4,(QPalette *)&local_90);
      }
      else {
        QPalette::QPalette((QPalette *)&local_90,pQVar11);
        piVar3 = (int *)FUN_41897a1c(pQVar11);
        bVar1 = false;
        FUN_418a78ba((QPalette *)&local_90,1,*piVar3 + 8);
        piVar3 = (int *)FUN_418beae4(pQVar11);
        FUN_418a78ba((QPalette *)&local_90,2,*piVar3 + 8);
        pQVar8 = (QBrush *)FUN_4188a9c6(pQVar11,1);
        qDrawWinButton((QPainter *)param_4,(QRect *)&local_d4,(QPalette *)&local_90,false,pQVar8);
        QPalette::~QPalette((QPalette *)&local_90);
      }
      FUN_418a77c0((QRect *)&local_d4,2,2,0xfffffffe,0xfffffffe);
      uVar16 = *(uint *)(param_3 + 8) & 1;
      if ((int)(*(uint *)(param_3 + 8) << 0x17) < 0) {
        uVar16 = uVar16 | 0x100;
      }
      if (bVar1) {
        uVar16 = uVar16 | 4;
      }
      QStyleOption::QStyleOption((QStyleOption *)&local_90,0,0);
      local_78 = local_cc - 1;
      iStack_7c = local_d0 + 1;
      local_80 = local_d4 + 1;
      iStack_74 = local_c8 + -1;
      QPalette::operator=(aQStack_6c,pQVar11);
      local_88 = uVar16;
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x58))(piVar3,0x13,(QPalette *)&local_90,param_4,param_5);
      QStyleOption::~QStyleOption((QStyleOption *)&local_90);
    }
    if (-1 < *(int *)(param_3 + 0x30) << 0x1e) goto LAB_418bdd42;
    piVar3 = (int *)QStyle::proxy(param_1);
    (**(code **)(*piVar3 + 0x6c))(&local_d4,piVar3,1,param_3,2,param_5);
    if (*(int *)(param_3 + 8) << 0x17 < 0) {
      if (param_3[0x38] == (QStyleOption)0x0) {
        uVar12 = FUN_4188a9c6(pQVar11,0xc);
        FUN_418a795e(param_4,local_d4,local_d0,(local_cc - local_d4) + 1,(local_c8 - local_d0) + 1,
                     uVar12);
        if (-1 < *(int *)(param_3 + 8) << 0x17) goto LAB_418be456;
      }
      FUN_4188a9c6(pQVar11,0xd);
      QPainter::setPen(param_4);
      FUN_4188a9c6(pQVar11,0xc);
    }
    else {
LAB_418be456:
      FUN_4188a9c6(pQVar11,6);
      QPainter::setPen(param_4);
      FUN_418beaea(pQVar11);
    }
    QPainter::setBackground((QBrush *)param_4);
    if ((*(int *)(param_3 + 8) << 0x17 < 0) && (param_3[0x38] == (QStyleOption)0x0)) {
      QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_90);
      QStyleOption::operator=((QStyleOption *)&local_90,param_3);
      (**(code **)(*(int *)param_1 + 0x60))(&local_140,param_1,10,param_3,param_5);
      local_80 = local_140;
      iStack_7c = iStack_13c;
      local_78 = iStack_138;
      iStack_74 = iStack_134;
      local_88 = local_88 | 0x800;
      piVar3 = (int *)FUN_4188a9c6(pQVar11,0xc);
      QColor::operator=((QColor *)local_60,(QColor *)(*piVar3 + 8));
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x58))(piVar3,3,(QStyleOptionFocusRect *)&local_90,param_4,param_5);
      QStyleOption::~QStyleOption((QStyleOption *)&local_90);
    }
    goto LAB_418bdd42;
  case 2:
    iVar4 = FUN_418a8060(param_3);
    if (iVar4 == 0) {
      return;
    }
    pQVar2 = (QStyleOption *)&local_90;
    FUN_418b4cb4(pQVar2,iVar4);
    if (*(int *)(iVar4 + 0x3c) == *(int *)(iVar4 + 0x40)) {
      local_88 = local_88 & 0xfffffffe;
    }
    QCommonStyle::drawComplexControl((QCommonStyle *)param_1,2,pQVar2,param_4,param_5);
    break;
  case 3:
    pQVar2 = (QStyleOption *)FUN_418a8060(param_3);
    if (pQVar2 == (QStyleOption *)0x0) {
      return;
    }
    piVar3 = (int *)QStyle::proxy(param_1);
    iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,0xc,pQVar2,param_5);
    piVar3 = (int *)QStyle::proxy(param_1);
    iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,0xd,pQVar2,param_5);
    iVar13 = *(int *)(pQVar2 + 0x44);
    piVar3 = (int *)QStyle::proxy(param_1);
    (**(code **)(*piVar3 + 0x6c))(&local_124,piVar3,3,pQVar2,1,param_5);
    piVar3 = (int *)QStyle::proxy(param_1);
    (**(code **)(*piVar3 + 0x6c))(&local_114,piVar3,3,pQVar2,2,param_5);
    if (((*(int *)(pQVar2 + 0x30) << 0x1f < 0) && (local_124 <= local_11c)) &&
       (local_120 <= local_118)) {
      iVar4 = iVar4 / 2;
      if (iVar13 << 0x1f < 0) {
        iVar10 = iVar5;
        if (iVar5 < 0) {
          iVar10 = iVar5 + 7;
        }
        iVar4 = iVar4 + (iVar10 >> 3);
      }
      if (iVar13 << 0x1e < 0) {
        if (iVar5 < 0) {
          iVar5 = iVar5 + 7;
        }
        iVar4 = iVar4 - (iVar5 >> 3);
      }
      pQVar11 = (QPalette *)(pQVar2 + 0x24);
      FUN_4188a9c6(pQVar11,0xb);
      QPainter::setPen(param_4);
      if (*(int *)(pQVar2 + 0x38) == 1) {
        iVar5 = (local_11c - local_124) + 1;
        qDrawWinPanel((QPainter *)param_4,local_124,local_120 + iVar4 + -2,iVar5,4,pQVar11,true,
                      (QBrush *)0x0);
        iVar13 = local_124 + 1;
        iVar10 = local_120 + iVar4 + -1;
        iVar4 = iVar5 + local_124 + -3;
        iVar5 = iVar10;
      }
      else {
        iVar5 = (local_118 - local_120) + 1;
        qDrawWinPanel((QPainter *)param_4,local_124 + iVar4 + -2,local_120,4,iVar5,pQVar11,true,
                      (QBrush *)0x0);
        iVar13 = local_124 + iVar4 + -1;
        iVar10 = local_120 + 1;
        iVar5 = iVar5 + local_120 + -3;
        iVar4 = iVar13;
      }
      FUN_418a78e2(param_4,iVar13,iVar10,iVar4,iVar5);
    }
    if (*(int *)(pQVar2 + 0x30) << 0x1d < 0) {
      FUN_418b4cb4((QStyleOption *)&local_90,pQVar2);
      local_60[0] = 4;
      QCommonStyle::drawComplexControl
                ((QCommonStyle *)param_1,3,(QStyleOption *)&local_90,param_4,param_5);
      QStyleOption::~QStyleOption((QStyleOption *)&local_90);
    }
    if (-1 < *(int *)(pQVar2 + 0x30) << 0x1e) {
      return;
    }
    pQVar11 = (QPalette *)(pQVar2 + 0x24);
    piVar3 = (int *)FUN_4188a9c6(pQVar11,0xb);
    QColor::QColor(aQStack_104,(QColor *)(*piVar3 + 8));
    piVar3 = (int *)FUN_41897a24(pQVar11);
    QColor::QColor(aQStack_f4,(QColor *)(*piVar3 + 8));
    piVar3 = (int *)FUN_4188a9c6(pQVar11,3);
    QColor::QColor(aQStack_e4,(QColor *)(*piVar3 + 8));
    piVar3 = (int *)FUN_41897a1c(pQVar11);
    QColor::QColor((QColor *)&local_d4,(QColor *)(*piVar3 + 8));
    QBrush::QBrush((QBrush *)&local_12c);
    if (*(int *)(pQVar2 + 8) << 0x1f < 0) {
      piVar3 = (int *)QPalette::brush(pQVar11,4,1);
      uVar12 = 1;
      iVar4 = *piVar3;
    }
    else {
      piVar3 = (int *)QPalette::brush(pQVar11,4,1);
      uVar12 = 5;
      iVar4 = *piVar3;
    }
    QBrush::QBrush((QBrush *)&local_90,iVar4 + 8,uVar12);
    uVar16 = local_12c;
    local_12c = local_90;
    local_90 = uVar16;
    QBrush::~QBrush((QBrush *)&local_90);
    local_10c = local_10c - local_114;
    local_108 = local_108 - iStack_110;
    iVar4 = local_10c + 1;
    uVar16 = local_114 + local_10c;
    iVar5 = local_108 + 1;
    iVar17 = iStack_110 + local_108;
    iVar13 = *(int *)(pQVar2 + 0x38);
    iVar10 = *(int *)(pQVar2 + 0x44);
    if (*(int *)(pQVar2 + 8) << 0x17 < 0) {
      QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_90);
      QStyleOption::operator=((QStyleOption *)&local_90,pQVar2);
      (**(code **)(*(int *)param_1 + 0x60))(&local_140,param_1,0xb,pQVar2,param_5);
      local_80 = local_140;
      iStack_7c = iStack_13c;
      local_78 = iStack_138;
      iStack_74 = iStack_134;
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x58))(piVar3,3,(QStyleOptionFocusRect *)&local_90,param_4,param_5);
      QStyleOption::~QStyleOption((QStyleOption *)&local_90);
    }
    uVar15 = local_114;
    if (iVar10 == 1) {
      local_128 = &QArrayData::shared_null;
      if (iVar13 == 1) {
        iVar10 = iStack_110 + iVar4 / 2;
        iVar13 = (local_10c + 2) / 2 + -1;
        QPolygon::setPoints((int)&local_128,5,local_114,iVar10,local_114,iVar17,uVar16,iVar17,uVar16
                            ,iVar10,iVar13 + local_114,iVar10 - iVar13);
        local_168 = 0;
        iStack_110 = iVar10;
      }
      else {
        uVar15 = local_114 + iVar5 / 2;
        iVar13 = (local_108 + 2) / 2 + -1;
        QPolygon::setPoints((int)&local_128,5,uVar15,iStack_110,uVar15 - iVar13,iVar13 + iStack_110,
                            uVar15,iVar17,uVar16,iVar17,uVar16,iStack_110);
        local_168 = 2;
      }
LAB_418be85e:
      iVar10 = iStack_110;
    }
    else {
      if (iVar10 != 2) {
        uVar12 = QPainter::backgroundMode();
        QPainter::setBackgroundMode(param_4,1);
        local_90 = local_114;
        local_8c = iStack_110;
        pQVar6 = (QBrush *)&local_12c;
        local_88 = uVar16;
        local_84 = iVar17;
        qDrawWinButton((QPainter *)param_4,(QRect *)&local_90,pQVar11,false,pQVar6);
        QPainter::setBackgroundMode(param_4,uVar12);
        goto LAB_418bdd42;
      }
      local_128 = &QArrayData::shared_null;
      if (iVar13 == 1) {
        iVar17 = iVar17 - iVar4 / 2;
        iVar13 = (local_10c + 2) / 2 + -1;
        QPolygon::setPoints((int)&local_128,5,local_114,iStack_110,local_114,iVar17,
                            iVar13 + local_114,iVar17 + iVar13,uVar16,iVar17,uVar16,iStack_110);
        local_168 = 1;
        goto LAB_418be85e;
      }
      uVar16 = uVar16 - iVar5 / 2;
      iVar13 = (local_108 + 2) / 2 + -1;
      QPolygon::setPoints((int)&local_128,5,local_114,iStack_110,local_114,iVar17,uVar16,iVar17,
                          iVar13 + uVar16,iVar13 + iStack_110,uVar16,iStack_110);
      iVar10 = iStack_110;
      local_168 = param_2;
    }
    pQVar6 = (QBrush *)QPainter::brush();
    QBrush::QBrush((QBrush *)&local_90,pQVar6);
    uVar7 = QPainter::renderHints();
    QPainter::setPen(param_4,0);
    QPainter::setBrush((QBrush *)param_4);
    QPainter::setRenderHint(param_4,0x20,1);
    uVar12 = QPainter::backgroundMode();
    QPainter::setBackgroundMode(param_4,1);
    FUN_41897a4c(param_4,uVar15,iVar10,(uVar16 - uVar15) + 1,(iVar17 - iVar10) + 1);
    QPainter::drawPolygon(param_4,(int)local_128 + local_128[3],local_128[1],0);
    iVar18 = iVar10 + 1;
    QPainter::setBrush((QBrush *)param_4);
    QPainter::setBackgroundMode(param_4,uVar12);
    if (local_168 == 0) {
LAB_418bde4e:
      QPainter::setPen(param_4);
      FUN_418a78e2(param_4,uVar15 + 1,iVar18,uVar15 + 1,iVar17);
      QPainter::setPen(param_4);
      FUN_418a78e2(param_4,uVar15,iVar10,uVar15,iVar17);
      if (local_168 != 3) goto LAB_418bde84;
LAB_418bdebe:
      iVar19 = iVar17 + -1;
      QPainter::setPen(param_4);
      FUN_418a78e2(param_4,uVar15,iVar17,uVar16,iVar17);
      QPainter::setPen(param_4);
      uVar14 = uVar16 - 1;
      FUN_418a78e2(param_4,uVar15 + 1,iVar19,uVar14,iVar19);
      if (local_168 == 3) {
        QPainter::setPen(param_4);
        FUN_418a78e2(param_4,uVar16,iVar10,uVar16 + iVar13,iVar10 + iVar13);
        QPainter::setPen(param_4);
        iVar10 = (iVar5 - iVar13) + -1;
        iVar13 = (iVar5 - iVar13) + -2;
        iVar4 = uVar16 + iVar13;
        FUN_418a78e2(param_4,uVar16,iVar17,iVar10 + uVar16,iVar17 - iVar10);
        QPainter::setPen(param_4);
        iVar5 = iVar19 - iVar13;
        FUN_418a78e2(param_4,uVar16,iVar18,iVar4,iVar13 + iVar18);
        QPainter::setPen(param_4);
      }
      else {
        if (local_168 == 1) goto LAB_418be016;
        if (local_168 == 2) {
          QPainter::setPen(param_4);
          FUN_418a78e2(param_4,uVar15,iVar10,uVar15 - iVar13,iVar10 + iVar13);
          QPainter::setPen(param_4);
          iVar10 = (iVar5 - iVar13) + -1;
          iVar13 = (iVar5 - iVar13) + -2;
          iVar4 = uVar15 - iVar13;
          FUN_418a78e2(param_4,uVar15,iVar17,uVar15 - iVar10,iVar17 - iVar10);
          QPainter::setPen(param_4);
          iVar5 = iVar19 - iVar13;
          FUN_418a78e2(param_4,uVar15,iVar18,iVar4,iVar13 + iVar18);
          QPainter::setPen(param_4);
          uVar16 = uVar15;
        }
        else {
          QPainter::setPen(param_4);
          FUN_418a78e2(param_4,uVar15,iVar10,uVar15 + iVar13,iVar10 - iVar13);
          QPainter::setPen(param_4);
          iVar5 = (iVar4 - iVar13) + -1;
          iVar4 = (iVar4 - iVar13) + -2;
          FUN_418a78e2(param_4,uVar16,iVar10,uVar16 - iVar5,iVar10 - iVar5);
          iVar5 = iVar10 - iVar4;
          QPainter::setPen(param_4);
          FUN_418a78e2(param_4,uVar15 + 1,iVar10,uVar15 + 1 + iVar4,iVar5);
          QPainter::setPen(param_4);
          iVar4 = uVar14 - iVar4;
          uVar16 = uVar14;
          iVar19 = iVar10;
        }
      }
    }
    else {
      QPainter::setPen(param_4);
      FUN_418a78e2(param_4,uVar15,iVar10,uVar16,iVar10);
      QPainter::setPen(param_4);
      FUN_418a78e2(param_4,uVar15,iVar18,uVar16,iVar18);
      if (local_168 != 2) goto LAB_418bde4e;
LAB_418bde84:
      QPainter::setPen(param_4);
      FUN_418a78e2(param_4,uVar16,iVar10,uVar16,iVar17);
      QPainter::setPen(param_4);
      FUN_418a78e2(param_4,uVar16 - 1,iVar18,uVar16 - 1,iVar17 + -1);
      if (local_168 != 1) goto LAB_418bdebe;
LAB_418be016:
      QPainter::setPen(param_4);
      FUN_418a78e2(param_4,uVar15,iVar17,uVar15 + iVar13,iVar17 + iVar13);
      QPainter::setPen(param_4);
      iVar5 = (iVar4 - iVar13) + -1;
      iVar4 = (iVar4 - iVar13) + -2;
      FUN_418a78e2(param_4,uVar16,iVar17,uVar16 - iVar5,iVar17 + iVar5);
      QPainter::setPen(param_4);
      iVar5 = iVar17 + iVar4;
      FUN_418a78e2(param_4,uVar15 + 1,iVar17,uVar15 + 1 + iVar4,iVar5);
      QPainter::setPen(param_4);
      uVar16 = uVar16 - 1;
      iVar4 = uVar16 - iVar4;
      iVar19 = iVar17;
    }
    FUN_418a78e2(param_4,uVar16,iVar19,iVar4,iVar5);
    QPainter::setRenderHint(param_4,0x20,(uVar7 & 0x3f) >> 5);
    QBrush::~QBrush((QBrush *)&local_90);
    FUN_418a7ee4(&local_128);
    pQVar6 = (QBrush *)&local_12c;
LAB_418bdd42:
    QBrush::~QBrush(pQVar6);
    return;
  default:
    QCommonStyle::drawComplexControl((QCommonStyle *)param_1,param_2,param_3,param_4,param_5);
    return;
  }
  QStyleOption::~QStyleOption(pQVar2);
  return;
}

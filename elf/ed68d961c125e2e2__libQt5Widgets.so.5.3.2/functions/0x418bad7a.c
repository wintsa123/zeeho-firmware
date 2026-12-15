// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QPalette::QPalette、FUN_418beaea、FUN_418a78ba、FUN_41897a1c、qDrawWinPanel，使用字符串 "QDockWidgetTitleButton"，并访问全局量 LAB_418bb82a，按多分支选择处理路径。
// 名称：FUN_418bad7a
// 地址：0x418bad7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bad7a(QStyle *param_1,int param_2,int *param_3,QPen *param_4,int *param_5)

{
  QPen *pQVar1;
  int *piVar2;
  int *piVar3;
  QPen *this;
  QBrush *pQVar4;
  uint uVar5;
  uint uVar6;
  QBrush *pQVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  QPalette *pQVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  uint in_fpscr;
  int local_b4;
  undefined4 *local_b0;
  int iStack_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98 [12];
  int local_68 [17];

  switch(param_2) {
  case 0:
  case 6:
    if (((param_3 == (int *)0x0) || (*param_3 < 3)) || (param_3[1] != 5))
    goto switchD_418bad98_caseD_9;
    if ((param_3[0xc] != 2) && (param_2 != 0)) goto switchD_418bad98_caseD_4;
    pQVar14 = (QPalette *)(param_3 + 9);
    QPalette::QPalette((QPalette *)local_98,pQVar14);
    if (param_2 == 6) {
      piVar3 = (int *)FUN_418beaea(pQVar14);
      FUN_418a78ba((QPalette *)local_98,2,*piVar3 + 8);
      piVar3 = (int *)FUN_41897a1c(pQVar14);
      FUN_418a78ba((QPalette *)local_98,3,*piVar3 + 8);
LAB_418bb82a:
      uVar10 = param_3[2];
LAB_418bb830:
      qDrawWinPanel((QPainter *)param_4,(QRect *)(param_3 + 4),(QPalette *)local_98,
                    SUB41((uVar10 & 7) >> 2,0),(QBrush *)0x0);
    }
    else {
      if (param_2 != 0) goto LAB_418bb82a;
      uVar10 = param_3[2] & 4;
      uVar9 = (undefined1)uVar10;
      if (-1 < param_3[2] << 0x1e) {
        if (uVar10 == 0) goto LAB_418bb82a;
        piVar3 = (int *)FUN_418beaea(pQVar14);
        FUN_418a78ba((QPalette *)local_98,3,*piVar3 + 8);
        uVar10 = param_3[2];
        goto LAB_418bb830;
      }
      if (uVar10 != 0) {
        uVar9 = true;
      }
      qDrawWinButton((QPainter *)param_4,(QRect *)(param_3 + 4),(QPalette *)local_98,(bool)uVar9,
                     (QBrush *)0x0);
    }
    goto LAB_418bb862;
  case 1:
    this = (QPen *)&local_a8;
    pQVar1 = (QPen *)QPainter::pen();
    QPen::QPen(this,pQVar1);
    FUN_4188a9c6(param_3 + 9,0xb);
    QPainter::setPen((QColor *)param_4);
    local_98[0] = param_3[4];
    local_98[1] = param_3[5];
    local_98[2] = param_3[6];
    local_98[3] = param_3[7];
    FUN_418a77c0(local_98,0,0,0xffffffff,0xffffffff);
    FUN_418a7958(param_4,local_98);
    QPainter::setPen(param_4);
    goto LAB_418bae88;
  case 2:
    if (((param_3 != (int *)0x0) && (2 < *param_3)) && (param_3[1] == 5)) {
      piVar3 = (int *)QStyle::proxy(param_1);
      (**(code **)(*piVar3 + 0x58))(piVar3,9,param_3,param_4,param_5);
    }
    break;
  case 3:
    if (param_3 == (int *)0x0) {
      return;
    }
    if (*param_3 < 1) {
      return;
    }
    if (param_3[1] != 1) {
      return;
    }
    if ((param_3[2] & 0x800000U) == 0) {
      piVar3 = (int *)QStyle::proxy(param_1);
      iVar13 = (**(code **)(*piVar3 + 0x78))(piVar3,0x29,param_3,0,0);
      if (iVar13 == 0) {
        return;
      }
    }
    puVar16 = (undefined4 *)param_3[4];
    iVar13 = param_3[5];
    iVar15 = param_3[6];
    iVar11 = param_3[7];
    QPainter::save();
    QPainter::setBackgroundMode(param_4,0);
    QColor::QColor((QColor *)&local_a8,(QColor *)(param_3 + 0xc));
    if (local_a8 == 0) {
      piVar3 = (int *)QPainter::background();
      QColor::operator=((QColor *)&local_a8,(QColor *)(*piVar3 + 8));
    }
    uVar10 = QColor::red();
    uVar5 = QColor::green();
    uVar6 = QColor::blue();
    QColor::setRgb((int)local_98,~uVar10 & 0xff,~uVar5 & 0xff,~uVar6 & 0xff);
    QBrush::QBrush((QBrush *)&local_b0,local_98,5);
    QPainter::setBrush((QBrush *)param_4);
    QBrush::~QBrush((QBrush *)&local_b0);
    iVar17 = (iVar15 - (int)puVar16) + 1;
    local_b0 = puVar16;
    iStack_ac = iVar13;
    FUN_418beb04(param_4,(QBrush *)&local_b0);
    QPainter::setPen(param_4,0);
    FUN_41897a4c(param_4,puVar16,iVar13,iVar17,1);
    iVar18 = (iVar11 - iVar13) + 1;
    FUN_41897a4c(param_4,puVar16,iVar11,iVar17,1);
    FUN_41897a4c(param_4,puVar16,iVar13,1,iVar18);
    FUN_41897a4c(param_4,iVar15,iVar13,1,iVar18);
    goto LAB_418baf8e;
  default:
switchD_418bad98_caseD_4:
    QCommonStyle::drawPrimitive((QCommonStyle *)param_1,param_2,param_3,param_4,param_5);
    break;
  case 7:
    qDrawShadePanel((QPainter *)param_4,(QRect *)(param_3 + 4),(QPalette *)(param_3 + 9),true,1,
                    (QBrush *)0x0);
    break;
  case 8:
    qDrawWinButton((QPainter *)param_4,(QRect *)(param_3 + 4),(QPalette *)(param_3 + 9),false,
                   (QBrush *)0x0);
    break;
  case 9:
switchD_418bad98_caseD_9:
    pQVar14 = (QPalette *)(param_3 + 9);
    QPalette::QPalette((QPalette *)local_98,pQVar14);
    piVar3 = (int *)FUN_418beaea(pQVar14);
    FUN_418a78ba((QPalette *)local_98,2,*piVar3 + 8);
    piVar3 = (int *)FUN_41897a1c(pQVar14);
    FUN_418a78ba((QPalette *)local_98,3,*piVar3 + 8);
    qDrawWinPanel((QPainter *)param_4,(QRect *)(param_3 + 4),(QPalette *)local_98,
                  SUB41((param_3[2] & 7U) >> 2,0),(QBrush *)0x0);
LAB_418bb862:
    QPalette::~QPalette((QPalette *)local_98);
    break;
  case 10:
  case 0xe:
    pQVar4 = (QBrush *)&local_a8;
    pQVar14 = (QPalette *)(param_3 + 9);
    QBrush::QBrush(pQVar4);
    local_98[0] = param_3[4];
    local_98[1] = param_3[5];
    FUN_418beb04(param_4,(QBrush *)local_98);
    if ((param_3[2] << 0x1d < 0) || (-1 < param_3[2] << 0x1a)) {
      pQVar7 = (QBrush *)FUN_4188a9c6(pQVar14,1);
      QBrush::operator=(pQVar4,pQVar7);
    }
    else {
      piVar3 = (int *)FUN_41897a1c(pQVar14);
      QBrush::QBrush((QBrush *)local_98,*piVar3 + 8,5);
      iVar13 = local_98[0];
      local_98[0] = local_a8;
      local_a8 = iVar13;
      QBrush::~QBrush((QBrush *)local_98);
    }
    if ((param_3[2] & 0x26U) == 0) {
      if (param_2 == 10) {
        FUN_418a7958(param_4);
      }
      else {
        QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 4));
      }
    }
    else {
      pQVar7 = pQVar4;
      if (param_2 == 10) {
        pQVar7 = (QBrush *)0x0;
      }
      qDrawWinButton((QPainter *)param_4,(QRect *)(param_3 + 4),pQVar14,(param_3[2] & 0x24U) != 0,
                     pQVar7);
    }
    goto LAB_418bb24e;
  case 0xb:
  case 0xf:
    this = (QPen *)&local_b0;
    pQVar1 = (QPen *)QPainter::pen();
    pQVar14 = (QPalette *)(param_3 + 9);
    QPen::QPen(this,pQVar1);
    if ((((param_5 == (int *)0x0) ||
         (iVar13 = (**(code **)(*param_5 + 4))(param_5,"QDockWidgetTitleButton"), iVar13 == 0)) ||
        (*(int *)(param_5[1] + 8) == 0)) ||
       (-1 < *(int *)(*(int *)(*(int *)(param_5[1] + 8) + 0x14) + 8) << 0x1f)) {
      QBrush::QBrush((QBrush *)&local_a8);
      uVar10 = param_3[2];
      if ((((int)(uVar10 << 0x1d) < 0) || (((~uVar10 & 0x2001) == 0 && ((int)(uVar10 << 0x13) < 0)))
          ) || (-1 < (int)(uVar10 << 0x1a))) {
        pQVar4 = (QBrush *)FUN_4188a9c6(pQVar14,1);
        bVar21 = false;
        QBrush::operator=((QBrush *)&local_a8,pQVar4);
      }
      else {
        piVar3 = (int *)FUN_41897a1c(pQVar14);
        QBrush::QBrush((QBrush *)local_98,*piVar3 + 8,5);
        iVar13 = local_98[0];
        bVar21 = true;
        local_98[0] = local_a8;
        local_a8 = iVar13;
        QBrush::~QBrush((QBrush *)local_98);
      }
      uVar10 = param_3[2];
      if ((uVar10 & 0x26) == 0) {
        QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 4));
      }
      else if ((int)(uVar10 << 0x13) < 0) {
        if ((uVar10 & 0x25) != 0) {
          bVar20 = (uVar10 & 0x24) != 0;
          if (param_2 == 0xf) {
            qDrawShadePanel((QPainter *)param_4,(QRect *)(param_3 + 4),pQVar14,bVar20,1,
                            (QBrush *)&local_a8);
          }
          else {
            qDrawShadeRect((QPainter *)param_4,(QRect *)(param_3 + 4),pQVar14,bVar20,1,0,
                           (QBrush *)0x0);
          }
        }
        if (bVar21) {
          FUN_418beae4(pQVar14);
          QPainter::setPen((QColor *)param_4);
          local_98[0] = param_3[4] + 1;
          local_98[1] = param_3[5] + 1;
          local_98[2] = param_3[6] + -2;
          local_98[3] = param_3[7] + -2;
          FUN_418a7958(param_4,local_98);
        }
      }
      else {
        pQVar4 = (QBrush *)&local_a8;
        if (param_2 != 0xf) {
          pQVar4 = (QBrush *)0x0;
        }
        qDrawWinButton((QPainter *)param_4,(QRect *)(param_3 + 4),pQVar14,(uVar10 & 0x24) != 0,
                       pQVar4);
      }
      QPainter::setPen(param_4);
      QBrush::~QBrush((QBrush *)&local_a8);
    }
    else {
      local_98[2] = param_3[6];
      local_98[3] = param_3[7];
      local_98[0] = param_3[4] + 1;
      local_98[1] = param_3[5] + 1;
      uVar10 = param_3[2];
      pQVar4 = (QBrush *)FUN_418beae4(pQVar14);
      qDrawWinButton((QPainter *)param_4,(QRect *)local_98,pQVar14,(uVar10 & 0x24) != 0,pQVar4);
    }
    goto LAB_418bae88;
  case 0xd:
    if (param_3 == (int *)0x0) {
      return;
    }
    if (*param_3 < 1) {
      return;
    }
    if (param_3[1] != 2) {
      return;
    }
    pQVar4 = (QBrush *)&local_b4;
    QBrush::QBrush(pQVar4);
    uVar10 = param_3[2];
    QPalette::QPalette((QPalette *)&local_b0,(QPalette *)(param_3 + 9));
    local_a8 = param_3[4];
    local_a4 = param_3[5];
    local_a0 = param_3[6];
    local_9c = param_3[7];
    if (((uVar10 & 4) == 0) && ((int)(uVar10 << 0x1a) < 0)) {
      piVar3 = (int *)FUN_41897a1c((QPalette *)&local_b0);
      QBrush::QBrush((QBrush *)local_98,*piVar3 + 8,5);
      iVar13 = local_98[0];
      local_98[0] = local_b4;
      local_b4 = iVar13;
      QBrush::~QBrush((QBrush *)local_98);
    }
    else {
      pQVar7 = (QBrush *)FUN_4188a9c6((QPalette *)&local_b0,1);
      QBrush::operator=(pQVar4,pQVar7);
    }
    if ((param_3[0xc] << 0x1d < 0) && ((uVar10 & 4) != 0)) {
      FUN_41897a24((QPalette *)&local_b0);
      QPainter::setPen((QColor *)param_4);
      QPainter::setBrush((QBrush *)param_4);
      local_98[0] = local_a8;
      local_98[2] = local_a0 + -1;
      local_98[1] = local_a4;
      local_98[3] = local_9c + -1;
      FUN_418a7958(param_4,local_98);
    }
    else if ((uVar10 & 0x26) == 0) {
      QPainter::fillRect((QRect *)param_4,(QBrush *)&local_a8);
    }
    else {
      qDrawWinButton((QPainter *)param_4,(QRect *)&local_a8,(QPalette *)&local_b0,
                     (uVar10 & 0x24) != 0,pQVar4);
    }
    QPalette::~QPalette((QPalette *)&local_b0);
LAB_418bb24e:
    QBrush::~QBrush(pQVar4);
    break;
  case 0x19:
    QPainter::save();
    if ((((param_3 == (int *)0x0) || (*param_3 < 4)) || (param_3[1] != 10)) ||
       (((char)param_3[0x14] == '\0' || (-1 < param_3[2] << 0x10)))) {
      uVar8 = 6;
    }
    else {
      uVar8 = 0xd;
    }
    FUN_4188a9c6(param_3 + 9,uVar8);
    QPainter::setPen((QColor *)param_4);
    if (param_3[2] << 0x1b < 0) {
      FUN_4188a9c6(param_3 + 9,1);
      QPainter::setBrush((QBrush *)param_4);
    }
    FUN_41897a4c(param_4,param_3[4] + 1,param_3[5] + 1,0xb,0xb);
    goto LAB_418bb32e;
  case 0x1a:
    pQVar14 = (QPalette *)(param_3 + 9);
    QBrush::QBrush((QBrush *)&local_a8);
    iVar13 = param_3[2];
    if (iVar13 << 0x1b < 0) {
      piVar3 = (int *)FUN_4188a9c6(pQVar14,9);
      QBrush::QBrush((QBrush *)local_98,*piVar3 + 8,5);
      iVar13 = local_98[0];
      local_98[0] = local_a8;
      local_a8 = iVar13;
      QBrush::~QBrush((QBrush *)local_98);
    }
    else {
      if (iVar13 << 0x1d < 0) {
        pQVar4 = (QBrush *)FUN_418beae4(pQVar14);
      }
      else if (iVar13 << 0x1f < 0) {
        pQVar4 = (QBrush *)FUN_4188a9c6(pQVar14,9);
      }
      else {
        pQVar4 = (QBrush *)FUN_418beaea(pQVar14);
      }
      QBrush::operator=((QBrush *)&local_a8,pQVar4);
    }
    QPainter::save();
    qDrawWinPanel((QPainter *)param_4,(QRect *)(param_3 + 4),pQVar14,true,(QBrush *)&local_a8);
    if (param_3[2] << 0x1b < 0) {
      FUN_41897a24(pQVar14);
    }
    else {
      FUN_4188a9c6(pQVar14,6);
    }
    QPainter::setPen((QColor *)param_4);
    QBrush::~QBrush((QBrush *)&local_a8);
LAB_418bb32e:
    if ((param_3[2] & 8U) == 0) {
      memset(local_98,0,0x70);
      iVar15 = param_3[4];
      iVar11 = param_3[5];
      iVar17 = iVar15 + 3;
      piVar3 = local_98;
      iVar13 = iVar11 + 5;
      do {
        iVar18 = iVar13 + 1;
        iVar19 = VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
        iVar17 = iVar17 + 1;
        *piVar3 = iVar19;
        piVar3[2] = iVar19;
        iVar19 = VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
        iVar13 = VectorSignedToFloat(iVar13 + 2,(byte)(in_fpscr >> 0x16) & 3);
        piVar3[1] = iVar19;
        piVar3[3] = iVar13;
        piVar3 = piVar3 + 4;
        iVar13 = iVar18;
      } while (iVar11 + 8 != iVar18);
      iVar15 = iVar15 + 6;
      iVar13 = iVar11 + 6;
      piVar3 = local_98;
      do {
        iVar17 = iVar13 + -1;
        iVar18 = VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
        iVar15 = iVar15 + 1;
        piVar3[0xc] = iVar18;
        piVar3[0xe] = iVar18;
        iVar18 = VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
        iVar13 = VectorSignedToFloat(iVar13 + 2,(byte)(in_fpscr >> 0x16) & 3);
        piVar3[0xd] = iVar18;
        piVar3[0xf] = iVar13;
        iVar13 = iVar17;
        piVar3 = piVar3 + 4;
      } while (iVar17 != iVar11 + 2);
      QPainter::drawLines((QLineF *)param_4,(int)local_98);
    }
    goto LAB_418baf8e;
  case 0x1b:
    break;
  case 0x1e:
    iVar13 = FUN_418a7f8e(param_3);
    if (iVar13 == 0) {
      bVar21 = false;
      cVar12 = '\0';
    }
    else {
      cVar12 = *(char *)(iVar13 + 0x4c);
      bVar21 = *(int *)(iVar13 + 0x48) == 2;
    }
    piVar3 = (int *)QStyle::proxy(param_1);
    iVar13 = (**(code **)(*piVar3 + 0x70))(piVar3,0x18,param_3,param_5);
    iVar15 = param_3[5];
    if (bVar21) {
      iVar11 = param_3[4];
      iVar17 = param_3[7] - iVar15;
      if (iVar17 < iVar13 + -2) {
        iVar13 = 0;
      }
      else {
        iVar13 = 2;
      }
      iVar18 = (iVar17 + 1) - iVar13;
      iVar17 = (param_3[6] - iVar11) + 1;
      if (cVar12 == '\0') {
        iVar15 = iVar15 + iVar13;
      }
      uVar8 = FUN_4188a9c6(param_3 + 9,0xc);
    }
    else {
      iVar11 = param_3[4];
      iVar18 = (param_3[7] - iVar15) + 1;
      iVar17 = param_3[6] - iVar11;
      if (iVar17 < iVar13 + -2) {
        iVar13 = 0;
      }
      else {
        iVar13 = 2;
      }
      iVar17 = (iVar17 + 1) - iVar13;
      if (cVar12 != '\0') {
        iVar11 = iVar11 + iVar13;
      }
      uVar8 = FUN_4188a9c6(param_3 + 9,0xc);
    }
    FUN_418a795e(param_4,iVar11,iVar15,iVar17,iVar18,uVar8);
    break;
  case 0x1f:
    iVar18 = param_3[4];
    iVar19 = param_3[5];
    iVar17 = param_3[6];
    iVar11 = param_3[7];
    iVar13 = iVar17 - iVar18;
    iVar15 = iVar11 - iVar19;
    if (iVar13 < iVar15) {
      iVar19 = iVar19 + (iVar15 - iVar13 >> 1);
      iVar11 = iVar19 + iVar13;
    }
    else if (iVar15 < iVar13) {
      iVar18 = iVar18 + (iVar13 - iVar15 >> 1);
      iVar17 = iVar18 + iVar15;
    }
    QPainter::save();
    QPainter::setRenderHint(param_4,0x20,1);
    uVar10 = param_3[2];
    param_3 = param_3 + 9;
    local_b0 = &QArrayData::shared_null;
    piVar3 = (int *)QStyle::proxy(param_1);
    iVar13 = (**(code **)(*piVar3 + 0x70))(piVar3,0x27,0);
    piVar3 = (int *)QStyle::proxy(param_1);
    iVar15 = (**(code **)(*piVar3 + 0x70))(piVar3,0x27,0);
    if (iVar17 - iVar18 < iVar13) {
      iVar13 = 0;
    }
    else {
      iVar13 = (((iVar17 - iVar18) + 1) - iVar13) / 2;
    }
    local_98[0] = VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar11 - iVar19 < iVar15) {
      iVar13 = 0;
    }
    else {
      iVar13 = (((iVar11 - iVar19) + 1) - iVar15) / 2;
    }
    local_98[1] = VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::translate((QPointF *)param_4);
    local_98[0] = VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
    local_98[1] = VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::translate((QPointF *)param_4);
    FUN_41897a24(param_3);
    QPainter::setPen((QColor *)param_4);
    QPainter::drawPolyline((QPoint *)param_4,0x419a1fc4);
    FUN_4188a9c6(param_3,0xb);
    QPainter::setPen((QColor *)param_4);
    QPainter::drawPolyline((QPoint *)param_4,0x419a2024);
    FUN_4188a9c6(param_3,3);
    QPainter::setPen((QColor *)param_4);
    QPainter::drawPolyline((QPoint *)param_4,0x419a2074);
    FUN_41897a1c(param_3);
    QPainter::setPen((QColor *)param_4);
    QPainter::drawPolyline((QPoint *)param_4,0x419a20c4);
    if (((uVar10 & 4) == 0) && ((int)(uVar10 << 0x1f) < 0)) {
      piVar3 = (int *)FUN_4188a9c6(param_3,9);
    }
    else {
      piVar3 = (int *)FUN_418beae4(param_3);
    }
    QColor::QColor((QColor *)local_98,(QColor *)(*piVar3 + 8));
    QPainter::setPen((QColor *)param_4);
    QBrush::QBrush((QBrush *)&local_a8,(QColor *)local_98,1);
    QPainter::setBrush((QBrush *)param_4);
    QBrush::~QBrush((QBrush *)&local_a8);
    QPainter::drawPolygon(param_4,&DAT_419a2124,8,0);
    local_a8 = VectorSignedToFloat(-iVar18,(byte)(in_fpscr >> 0x16) & 3);
    local_a4 = VectorSignedToFloat(-iVar19,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::translate((QPointF *)param_4);
    if ((uVar10 & 0x20) != 0) {
      QPainter::setPen(param_4,0);
      FUN_4188a9c6(param_3,6);
      QPainter::setBrush((QBrush *)param_4);
      FUN_41897a4c(param_4,iVar18 + 5,iVar19 + 4,2,4);
      FUN_41897a4c(param_4,iVar18 + 4,iVar19 + 5,4,2);
    }
    QPainter::restore();
    FUN_418a7ee4(&local_b0);
    break;
  case 0x24:
    QPainter::save();
    local_98[0] = VectorSignedToFloat(param_3[4],(byte)(in_fpscr >> 0x16) & 3);
    local_98[1] = VectorSignedToFloat(param_3[5],(byte)(in_fpscr >> 0x16) & 3);
    QPainter::translate((QPointF *)param_4);
    iVar13 = param_3[6] - param_3[4];
    if ((param_3[2] & 0x80U) == 0) {
      if (3 < iVar13) {
        iVar15 = ((param_3[7] - param_3[5]) + 1) / 2;
        qDrawShadePanel((QPainter *)param_4,2,iVar15 + -4,iVar13 + -3,3,(QPalette *)(param_3 + 9),
                        false,1,(QBrush *)0x0);
        iVar13 = 2;
        iVar17 = (param_3[6] - param_3[4]) + -3;
        iVar15 = iVar15 + -1;
        iVar11 = 3;
        goto LAB_418baf88;
      }
    }
    else {
      iVar13 = (iVar13 + 1) / 2;
      if (param_3[3] == 1) {
        iVar13 = iVar13 + -6;
      }
      else {
        iVar13 = iVar13 + -4;
      }
      if (3 < param_3[7] - param_3[5]) {
        qDrawShadePanel((QPainter *)param_4,iVar13,2,3,(param_3[7] - param_3[5]) + -3,
                        (QPalette *)(param_3 + 9),false,1,(QBrush *)0x0);
        iVar15 = 2;
        iVar11 = (param_3[7] - param_3[5]) + -3;
        iVar17 = 3;
        iVar13 = iVar13 + 3;
LAB_418baf88:
        qDrawShadePanel((QPainter *)param_4,iVar13,iVar15,iVar17,iVar11,(QPalette *)(param_3 + 9),
                        false,1,(QBrush *)0x0);
      }
    }
LAB_418baf8e:
    QPainter::restore();
    break;
  case 0x25:
    iVar15 = param_3[4];
    iVar17 = param_3[5];
    iVar13 = param_3[6];
    iVar11 = param_3[7];
    pQVar1 = (QPen *)QPainter::pen();
    this = (QPen *)&local_a8;
    piVar3 = param_3 + 9;
    QPen::QPen(this,pQVar1);
    if ((param_3[2] & 0x80U) == 0) {
      piVar2 = (int *)FUN_41897a24(piVar3);
      iVar15 = iVar15 + 2;
      iVar13 = iVar13 + -2;
      iVar17 = iVar17 + ((iVar11 - iVar17) + 1) / 2;
      QPen::QPen((QPen *)local_98,(QColor *)(*piVar2 + 8));
      QPainter::setPen(param_4);
      QPen::~QPen((QPen *)local_98);
      FUN_418a78e2(param_4,iVar15,iVar17,iVar13,iVar17);
      piVar3 = (int *)FUN_41897a1c(piVar3);
      QPen::QPen((QPen *)local_98,(QColor *)(*piVar3 + 8));
      QPainter::setPen(param_4);
      QPen::~QPen((QPen *)local_98);
      iVar11 = iVar17 + 1;
      iVar17 = iVar11;
    }
    else {
      piVar2 = (int *)FUN_41897a24(piVar3);
      iVar11 = iVar11 + -2;
      QPen::QPen((QPen *)local_98,(QColor *)(*piVar2 + 8));
      QPainter::setPen(param_4);
      QPen::~QPen((QPen *)local_98);
      iVar15 = iVar15 + ((iVar13 - iVar15) + 1) / 2;
      FUN_418a78e2(param_4,iVar15,iVar11,iVar15,iVar17 + 2);
      piVar3 = (int *)FUN_41897a1c(piVar3);
      QPen::QPen((QPen *)local_98,(QColor *)(*piVar3 + 8));
      QPainter::setPen(param_4);
      QPen::~QPen((QPen *)local_98);
      iVar15 = iVar15 + 1;
      iVar13 = iVar15;
      iVar17 = iVar17 + 2;
    }
    FUN_418a78e2(param_4,iVar15,iVar11,iVar13,iVar17);
    QPainter::setPen(param_4);
LAB_418bae88:
    QPen::~QPen(this);
  }
  return;
}

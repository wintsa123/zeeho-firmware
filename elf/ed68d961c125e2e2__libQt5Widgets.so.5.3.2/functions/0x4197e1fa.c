// 功能：QGraphicsWidget：绘制 WindowFrame。
// 名称：paintWindowFrame
// 地址：0x4197e1fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QGraphicsWidget::paintWindowFrame(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
QGraphicsWidget::paintWindowFrame
          (QGraphicsWidget *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  QGraphicsProxyWidget *this_00;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s2;
  uint extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  QPainterPath aQStack_f0 [4];
  float local_ec;
  float local_e8;
  QStyleHintReturnMask aQStack_e4 [8];
  undefined1 auStack_dc [4];
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  byte local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;

  iVar4 = testAttribute(this,4);
  if (iVar4 == 0) {
    bVar2 = testAttribute(this,9);
    bVar2 = bVar2 ^ 1;
  }
  else {
    bVar2 = 0;
  }
  this_00 = (QGraphicsProxyWidget *)
            QMetaObject::cast((QObject *)&QGraphicsProxyWidget::staticMetaObject);
  bVar1 = false;
  if ((this_00 != (QGraphicsProxyWidget *)0x0) &&
     (iVar4 = QGraphicsProxyWidget::widget(this_00), bVar1 = false, iVar4 != 0)) {
    bVar1 = true;
  }
  FUN_41966228(this);
  local_78 = extraout_s0;
  local_74 = extraout_s1;
  local_70 = extraout_s2;
  local_6c = extraout_s3;
  local_d8 = (float)QRectF::contains((QRectF *)&local_78);
  if (local_d8 == 0.0) {
    iVar7 = *(int *)(this + 0xc);
    windowFrameGeometry(this);
    local_78 = extraout_s0_00;
    local_74 = extraout_s1_00;
    local_70 = extraout_s2_00;
    local_6c = extraout_s3_00;
    iVar4 = FUN_4187385a(extraout_s2_00);
    iVar5 = FUN_4187385a(extraout_s3_00);
    local_d0 = (float)(iVar4 + -1);
    local_cc = (float)(iVar5 + -1);
    local_d4 = local_d8;
    QStyleOptionTitleBar::QStyleOptionTitleBar((QStyleOptionTitleBar *)&local_78);
    QStyleOption::operator=((QStyleOption *)&local_78,(QStyleOption *)param_2);
    FUN_4197f904(iVar7,(QRectF *)&local_78);
    FUN_4197f80a(iVar7);
    bVar3 = *(byte *)(*(int *)(iVar7 + 0xec) + 0xc);
    if ((bVar3 & 1) == 0) {
      local_70 = local_70 & 0xffffdfff;
    }
    else {
      local_70 = local_70 | 0x2000;
    }
    if ((int)((uint)bVar3 << 0x1e) < 0) {
      local_70 = local_70 | 4;
    }
    else {
      local_70 = local_70 & 0xfffffffb;
    }
    local_68 = local_d8;
    local_64 = local_d4;
    local_60 = local_d0;
    local_5c = local_cc;
    windowFrameRect(this);
    local_ec = extraout_s0_01;
    local_e8 = extraout_s1_01;
    local_b8 = extraout_s0_01;
    local_b4 = extraout_s1_01;
    local_b0 = extraout_s2_01;
    local_ac = extraout_s3_01;
    QPainter::translate((QPointF *)param_1);
    QStyleHintReturnMask::QStyleHintReturnMask(aQStack_e4);
    piVar6 = (int *)style();
    iVar4 = (**(code **)(*piVar6 + 0x78))(piVar6,0x37,(QRectF *)&local_78,param_3,aQStack_e4);
    bVar3 = 0;
    if (iVar4 != 0) {
      bVar3 = QRegion::isEmpty();
      bVar3 = bVar3 ^ 1;
    }
    piVar6 = (int *)style();
    iVar4 = (**(code **)(*piVar6 + 0x78))(piVar6,0x1a,(QRectF *)&local_78,param_3,0);
    piVar6 = (int *)style();
    iVar5 = (**(code **)(*piVar6 + 0x70))(piVar6,0x2c,(QRectF *)&local_78,param_3);
    if (bVar3 != 0) {
      QPainter::save();
      QPainter::setClipRegion(param_1,auStack_dc,2);
    }
    if (bVar2 != 0) {
      if (bVar1) {
        QPainterPath::QPainterPath(aQStack_f0);
        local_b8 = (float)VectorSignedToFloat(local_d8,(byte)(in_fpscr >> 0x16) & 3);
        local_b4 = (float)VectorSignedToFloat(local_d4,(byte)(in_fpscr >> 0x16) & 3);
        local_b0 = (float)VectorSignedToFloat(((int)local_d0 - (int)local_d8) + 1,
                                              (byte)(in_fpscr >> 0x16) & 3);
        local_ac = (float)VectorSignedToFloat(((int)local_cc - (int)local_d4) + 1,
                                              (byte)(in_fpscr >> 0x16) & 3);
        QPainterPath::addRect((QRectF *)aQStack_f0);
        FUN_41966228(this);
        local_b4 = (extraout_s1_02 - local_e8) + 0.5;
        local_b0 = (extraout_s2_02 - 0.5) - 0.5;
        local_ac = (extraout_s3_02 - 0.5) - 0.5;
        local_b8 = (extraout_s0_02 - local_ec) + 0.5;
        local_c8 = extraout_s0_02;
        local_c4 = extraout_s1_02;
        local_c0 = extraout_s2_02;
        local_bc = extraout_s3_02;
        QPainterPath::addRect((QRectF *)aQStack_f0);
        palette();
        QPalette::brush((QPalette *)&local_b8,4,10);
        QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_f0);
        QPalette::~QPalette((QPalette *)&local_b8);
        QPainterPath::~QPainterPath(aQStack_f0);
      }
      else {
        palette();
        QPalette::brush((QPalette *)&local_b8,4,10);
        QPainter::fillRect((QRect *)param_1,(QBrush *)&local_d8);
        QPalette::~QPalette((QPalette *)&local_b8);
      }
    }
    fVar8 = (float)FUN_4197f7a4(iVar7,&local_78);
    local_5c = (float)((int)fVar8 + (int)local_64 + -1);
    if (iVar4 == 0) {
      local_64 = (float)((int)local_64 + iVar5);
      local_68 = (float)((int)local_68 + iVar5);
      local_60 = (float)((int)local_60 - iVar5);
    }
    QPainter::save();
    QApplication::font((char *)&local_b8);
    QPainter::setFont((QFont *)param_1);
    QFont::~QFont((QFont *)&local_b8);
    piVar6 = (int *)style();
    (**(code **)(*piVar6 + 100))(piVar6,5,&local_78,param_1,param_3);
    QPainter::restore();
    if (bVar3 != 0) {
      QPainter::restore();
    }
    QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)&local_b8);
    QStyleOption::operator=((QStyleOption *)&local_b8,(QStyleOption *)param_2);
    (**(code **)(*(int *)this + 0x4c))(this,(QFont *)&local_b8);
    if (iVar4 != 0) {
      local_c4 = (float)((int)local_d4 + (int)fVar8);
      local_c8 = local_d8;
      local_c0 = local_d0;
      local_bc = local_cc;
      QPainter::setClipRect(param_1,&local_c8,2);
    }
    iVar4 = QGraphicsItem::hasFocus((QGraphicsItem *)(this + 8));
    if (iVar4 == 0) {
      local_b0 = (float)((uint)local_b0 & 0xfffffeff);
    }
    else {
      local_b0 = (float)((uint)local_b0 | 0x100);
    }
    iVar4 = isActiveWindow();
    if (iVar4 == 0) {
      local_b0 = (float)((uint)local_b0 & 0xfffeffff);
    }
    else {
      local_b0 = (float)((uint)local_b0 | 0x10000);
    }
    local_90 = local_90 & 0xf0;
    local_a8 = local_d8;
    fStack_a4 = local_d4;
    fStack_a0 = local_d0;
    fStack_9c = local_cc;
    piVar6 = (int *)style();
    local_88 = (**(code **)(*piVar6 + 0x70))(piVar6,0x2c,0,param_3);
    local_84 = 1;
    piVar6 = (int *)style();
    (**(code **)(*piVar6 + 0x58))(piVar6,9,(QFont *)&local_b8,param_1,param_3);
    QStyleOption::~QStyleOption((QStyleOption *)&local_b8);
    QStyleHintReturnMask::~QStyleHintReturnMask(aQStack_e4);
    FUN_4197f288(&local_78);
  }
  else if ((bVar2 != 0) && (!bVar1)) {
    palette();
    QPalette::brush((QRectF *)&local_78,4,10);
    QPainter::fillRect((QRectF *)param_1,(QBrush *)(param_2 + 0x30));
    QPalette::~QPalette((QPalette *)&local_78);
  }
  return;
}

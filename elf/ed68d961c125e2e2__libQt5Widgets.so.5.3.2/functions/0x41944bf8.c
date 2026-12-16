// 功能：QItemDelegate：绘制 Display。
// 名称：drawDisplay
// 地址：0x41944bf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::drawDisplay(QPainter*, QStyleOptionViewItem const&, QRect const&, QString const&)
   const */

void __thiscall
QItemDelegate::drawDisplay
          (QItemDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,QRect *param_3,
          QString *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  QTextOption *pQVar9;
  QStyleOptionViewItem *pQVar10;
  QWidget *this_00;
  undefined4 *puVar11;
  uint in_fpscr;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 *local_100 [3];
  int local_f4;
  int local_f0;
  undefined4 *local_ec;
  undefined4 local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 auStack_c4 [4];
  undefined4 local_b4;
  undefined4 uStack_b0;
  int local_ac;
  int iStack_a8;
  byte local_60;

  iVar7 = *(int *)(this + 4);
  uVar6 = *(uint *)(param_2 + 8);
  uVar8 = uVar6 & 1 ^ 1;
  if (((uVar6 & 1) != 0) && ((uVar6 & 0x10000) == 0)) {
    uVar8 = 2;
  }
  pQVar10 = param_2 + 0x24;
  if ((int)(uVar6 << 0x10) < 0) {
    QPalette::brush(pQVar10,uVar8,0xc);
    QPainter::fillRect((QRect *)param_1,(QBrush *)param_3);
    uVar5 = 0xd;
  }
  else {
    uVar5 = 6;
  }
  QPalette::brush(pQVar10,uVar8,uVar5);
  QPainter::setPen((QColor *)param_1);
  if (*(int *)(*(int *)param_4 + 4) == 0) {
    return;
  }
  if ((*(uint *)(param_2 + 8) & 0x400000) != 0) {
    QPainter::save();
    QPalette::brush(pQVar10,uVar8,6);
    QPainter::setPen((QColor *)param_1);
    local_b4 = *(undefined4 *)param_3;
    uStack_b0 = *(undefined4 *)(param_3 + 4);
    local_ac = *(int *)(param_3 + 8) + -1;
    iStack_a8 = *(int *)(param_3 + 0xc) + -1;
    QPainter::drawRects((QRect *)param_1,(int)&local_b4);
    QPainter::restore();
  }
  FUN_418a7b48(&local_b4,param_2);
  this_00 = *(QWidget **)(param_2 + 0x5c);
  if (this_00 == (QWidget *)0x0) {
    piVar3 = (int *)QApplication::style();
  }
  else {
    piVar3 = (int *)QWidget::style(this_00);
  }
  uVar6 = (**(code **)(*piVar3 + 0x70))(piVar3,0x44,0,this_00);
  local_e0 = *(int *)(param_3 + 4);
  pQVar9 = (QTextOption *)(iVar7 + 0x48);
  puVar11 = auStack_c4;
  local_e4 = uVar6 + 1 + *(int *)param_3;
  local_dc = ~uVar6 + *(int *)(param_3 + 8);
  local_d8 = *(int *)(param_3 + 0xc);
  uVar5 = *(undefined4 *)(param_2 + 0x30);
  uVar6 = *(uint *)(param_2 + 0xc);
  *(byte *)(iVar7 + 0x4d) =
       2 - (local_60 & 1) & 0x6f | (byte)((uVar6 & 3) << 5) | *(byte *)(iVar7 + 0x4d) & 0x90;
  uVar2 = QStyle::visualAlignment(uVar6,uVar5);
  *(undefined1 *)(iVar7 + 0x4c) = uVar2;
  QTextLayout::setTextOption(pQVar9);
  QTextLayout::setFont((QFont *)pQVar9);
  local_d4 = *(undefined4 *)param_4;
  FUN_4186dff2();
  FUN_41945c2c(puVar11,&local_d4);
  QTextLayout::setText((QString *)pQVar9);
  FUN_4186e0ca(puVar11);
  FUN_4186e0ca(&local_d4);
  uVar12 = FUN_41943d20(iVar7,(local_dc - local_e4) + 1);
  fVar13 = (float)VectorSignedToFloat((local_dc - local_e4) + 1,(byte)(in_fpscr >> 0x16) & 3);
  in_fpscr = in_fpscr & 0xfffffff;
  if ((fVar13 < (float)uVar12) ||
     (fVar13 = (float)VectorSignedToFloat((local_d8 - local_e0) + 1,(byte)(in_fpscr >> 0x16) & 3),
     fVar13 < (float)((ulonglong)uVar12 >> 0x20))) {
    local_ec = &QArrayData::shared_null;
    iVar4 = QString::indexOf(param_4,0x2028,0,1);
    pQVar10 = param_2 + 0x20;
    if (iVar4 == -1) {
      QFontMetrics::elidedText
                (puVar11,pQVar10,param_4,*(undefined4 *)(param_2 + 0x38),(local_dc - local_e4) + 1,0
                );
      QString::append((QString *)&local_ec);
    }
    else {
      puVar11 = &local_d4;
      do {
        QString::mid((int)puVar11,(int)param_4);
        QFontMetrics::elidedText
                  (auStack_c4,pQVar10,puVar11,*(undefined4 *)(param_2 + 0x38),
                   (local_dc - local_e4) + 1,0);
        QString::append((QString *)&local_ec);
        FUN_4186e0ca(auStack_c4);
        FUN_4186e0ca(puVar11);
        QString::append((QString *)&local_ec,0x2028);
        iVar4 = QString::indexOf(param_4,0x2028,iVar4 + 1,1);
      } while (iVar4 != -1);
      QString::mid((int)puVar11,(int)param_4);
      QFontMetrics::elidedText
                (auStack_c4,pQVar10,puVar11,*(undefined4 *)(param_2 + 0x38),
                 (local_dc - local_e4) + 1,0);
      QString::append((QString *)&local_ec);
      FUN_4186e0ca(auStack_c4);
    }
    FUN_4186e0ca(puVar11);
    QTextLayout::setText((QString *)pQVar9);
    uVar12 = FUN_41943d20(iVar7,(local_dc - local_e4) + 1);
    FUN_4186e0ca(&local_ec);
  }
  fVar13 = (float)((ulonglong)uVar12 >> 0x20);
  fVar15 = (float)uVar12;
  local_f0 = (int)fVar13;
  local_f4 = (local_dc - local_e4) + 1;
  QStyle::alignedRect((QStyle *)&local_d4,*(undefined4 *)(param_2 + 0xc),
                      *(undefined4 *)(param_2 + 0x30),&local_f4,&local_e4);
  iVar7 = hasClipping(this);
  local_100[0] = &QArrayData::shared_null;
  if (iVar7 == 0) {
    fVar14 = (float)VectorSignedToFloat((local_dc - local_e4) + 1,(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = in_fpscr & 0xfffffff;
    uVar8 = uVar6 | (uint)(fVar15 < fVar14) << 0x1f | (uint)(fVar15 == fVar14) << 0x1e;
    in_fpscr = uVar8 | (uint)(NAN(fVar15) || NAN(fVar14)) << 0x1c;
    bVar1 = (byte)(uVar8 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar15 = (float)VectorSignedToFloat((local_d8 - local_e0) + 1,(byte)(in_fpscr >> 0x16) & 3);
      uVar6 = uVar6 | (uint)(fVar13 < fVar15) << 0x1f | (uint)(fVar13 == fVar15) << 0x1e;
      in_fpscr = uVar6 | (uint)(NAN(fVar13) || NAN(fVar15)) << 0x1c;
      bVar1 = (byte)(uVar6 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_41944f9c;
    }
    QPainter::save();
    QPainter::setClipRect(param_1,(QStyle *)&local_d4,1);
    local_ec = (undefined4 *)VectorSignedToFloat(local_d4,(byte)(in_fpscr >> 0x16) & 3);
    local_e8 = VectorSignedToFloat(local_d0,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41876aaa(auStack_c4,(QStyle *)&local_d4);
    QTextLayout::draw((QPainter *)pQVar9,(QPointF *)param_1,(QVector *)&local_ec,(QRectF *)local_100
                     );
    FUN_41945c90((QRectF *)local_100);
    QPainter::restore();
  }
  else {
LAB_41944f9c:
    local_ec = (undefined4 *)VectorSignedToFloat(local_d4,(byte)(in_fpscr >> 0x16) & 3);
    local_e8 = VectorSignedToFloat(local_d0,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41876aaa(auStack_c4,(QStyle *)&local_d4);
    QTextLayout::draw((QPainter *)pQVar9,(QPointF *)param_1,(QVector *)&local_ec,(QRectF *)local_100
                     );
    FUN_41945c90((QRectF *)local_100);
  }
  FUN_418a7cdc(&local_b4);
  return;
}

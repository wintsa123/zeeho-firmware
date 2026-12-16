// 功能：QPainter：绘制 TiledPixmap。
// 名称：drawTiledPixmap
// 地址：0x41b8ce86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void __thiscall
QPainter::drawTiledPixmap(QPainter *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  QColor *pQVar8;
  QColor *pQVar9;
  int iVar10;
  code *pcVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;

  iVar10 = *(int *)this;
  pQVar9 = (QColor *)&local_48;
  if (*(int *)(iVar10 + 0x58) == 0) {
    return;
  }
  iVar1 = QPixmap::isNull(param_2);
  if (iVar1 != 0) {
    return;
  }
  if (*(float *)(param_1 + 8) < 0.0) {
    return;
  }
  uVar7 = in_fpscr & 0xfffffff | (uint)(*(float *)(param_1 + 0xc) == 0.0) << 0x1e;
  uVar12 = uVar7 | (uint)(0.0 <= *(float *)(param_1 + 0xc)) << 0x1d;
  if (!(bool)((byte)(uVar12 >> 0x1d) & 1) || SUB41(uVar7 >> 0x1e,0)) {
    return;
  }
  uVar2 = QPixmap::width(param_2);
  uVar3 = QPixmap::height(param_2);
  fVar13 = *(float *)param_3;
  uVar2 = VectorSignedToFloat(uVar2,(byte)(uVar12 >> 0x16) & 3);
  fVar15 = *(float *)(param_3 + 4);
  uVar12 = uVar12 & 0xfffffff;
  uVar3 = VectorSignedToFloat(uVar3,(byte)(uVar12 >> 0x16) & 3);
  if (0.0 <= fVar13) {
    uVar6 = FUN_41ad8038(fVar13);
    uVar2 = FUN_41ad8038(uVar2);
    __aeabi_idivmod(uVar6,uVar2);
    fVar13 = (float)VectorSignedToFloat(extraout_r1_01,(byte)(uVar12 >> 0x16) & 3);
  }
  else {
    iVar1 = FUN_41ad8038(uVar2);
    uVar2 = FUN_41ad8038(-fVar13);
    __aeabi_idivmod(uVar2,iVar1);
    fVar13 = (float)VectorSignedToFloat(iVar1 - extraout_r1,(byte)(uVar12 >> 0x16) & 3);
  }
  iVar1 = FUN_41ad8038(fVar15);
  iVar4 = FUN_41ad8038(uVar3);
  uVar12 = uVar12 & 0xfffffff;
  if (0.0 <= fVar15) {
    __aeabi_idivmod(iVar1,iVar4);
    fVar15 = (float)VectorSignedToFloat(extraout_r1_02,(byte)(uVar12 >> 0x16) & 3);
  }
  else {
    __aeabi_idivmod(-iVar1,iVar4);
    fVar15 = (float)VectorSignedToFloat(iVar4 - extraout_r1_00,(byte)(uVar12 >> 0x16) & 3);
  }
  piVar5 = *(int **)(iVar10 + 0x60);
  pQVar8 = (QColor *)&local_40;
  if (piVar5 == (int *)0x0) {
    if ((*(int *)(*(int *)(iVar10 + 8) + 0xec) == 1) &&
       (iVar1 = QPixmap::isQBitmap(param_2), iVar1 != 0)) {
      fillRect(this,param_1,(QBrush *)(*(int *)(iVar10 + 8) + 0x28));
    }
    FUN_41b88ca8(iVar10,*(undefined4 *)(iVar10 + 8));
    iVar1 = QTransform::type((QTransform *)(*(int *)(iVar10 + 8) + 0x6c));
    if ((iVar1 < 2) || (*(int *)(*(int *)(iVar10 + 0x58) + 8) << 0x1d < 0)) {
      uVar12 = uVar12 & 0xfffffff;
      if ((*(float *)(*(int *)(iVar10 + 8) + 0xe4) == 1.0) ||
         (*(int *)(*(int *)(iVar10 + 0x58) + 8) << 0x13 < 0)) {
        fVar16 = *(float *)param_1;
        fVar14 = *(float *)(param_1 + 4);
        iVar1 = QTransform::type((QTransform *)(*(int *)(iVar10 + 8) + 0x6c));
        piVar5 = *(int **)(iVar10 + 0x58);
        if ((iVar1 == 1) && (-1 < piVar5[2] << 0x1d)) {
          fVar16 = fVar16 + *(float *)(*(int *)(iVar10 + 8) + 0x7c);
          fVar14 = fVar14 + *(float *)(*(int *)(iVar10 + 8) + 0x80);
        }
        local_38 = *(undefined4 *)(param_1 + 8);
        pcVar11 = *(code **)(*piVar5 + 0x48);
        local_34 = *(undefined4 *)(param_1 + 0xc);
        param_1 = (QRectF *)pQVar8;
        local_48._0_4_ = fVar13;
        local_48._4_4_ = fVar15;
        local_40._0_4_ = fVar16;
        local_40._4_4_ = fVar14;
        goto LAB_41b8cf68;
      }
    }
    save(this);
    setBackgroundMode(this,0);
    uVar7 = renderHints(this);
    setRenderHint(this,1,(uVar7 & 7) >> 2);
    QPen::color();
    QBrush::QBrush((QBrush *)&local_48,pQVar8,param_2);
    setBrush(this,(QBrush *)&local_48);
    QBrush::~QBrush((QBrush *)&local_48);
    setPen(this,0);
    iVar1 = QTransform::type((QTransform *)(*(int *)(iVar10 + 8) + 0x6c));
    if (iVar1 < 3) {
      local_40._4_4_ = *(float *)(param_1 + 4);
      local_40._0_4_ = *(float *)param_1;
      local_48 = FUN_41b862d6(pQVar8,*(int *)(iVar10 + 8) + 0x6c);
      iVar10 = QTransform::type((QTransform *)(*(int *)(iVar10 + 8) + 0x6c));
      if (iVar10 < 2) {
        uVar2 = FUN_41ad8038(fVar13);
        uVar3 = FUN_41ad8038(fVar15);
        fVar13 = (float)VectorSignedToFloat(uVar2,(byte)(uVar12 >> 0x16) & 3);
        fVar15 = (float)VectorSignedToFloat(uVar3,(byte)(uVar12 >> 0x16) & 3);
      }
      local_40._0_4_ = *(float *)param_1 - fVar13;
      local_40._4_4_ = *(float *)(param_1 + 4) - fVar15;
      setBrushOrigin(this,(QPointF *)pQVar8);
      local_38 = *(undefined4 *)(param_1 + 8);
      local_34 = *(undefined4 *)(param_1 + 0xc);
      local_40 = local_48;
    }
    else {
      local_40._0_4_ = *(float *)param_1 - fVar13;
      local_40._4_4_ = *(float *)(param_1 + 4) - fVar15;
      setBrushOrigin(this,(QPointF *)pQVar8);
      pQVar8 = (QColor *)param_1;
      local_40 = CONCAT44(local_40._4_4_,(float)local_40);
    }
    drawRects(this,(QRectF *)pQVar8,1);
    restore(this);
  }
  else {
    pcVar11 = *(code **)(*piVar5 + 0x48);
    pQVar9 = pQVar8;
    local_40._0_4_ = fVar13;
    local_40._4_4_ = fVar15;
LAB_41b8cf68:
    (*pcVar11)(piVar5,param_1,param_2,pQVar9);
  }
  return;
}

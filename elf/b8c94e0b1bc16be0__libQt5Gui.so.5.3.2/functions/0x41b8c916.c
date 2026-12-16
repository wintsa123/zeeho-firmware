// 功能：QPainter：绘制 Image。
// 名称：drawImage
// 地址：0x41b8c916
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawImage(QRectF const&, QImage const&, QRectF const&, QFlags<Qt::ImageConversionFlag>)
    */

void __thiscall
QPainter::drawImage(QPainter *this,float *param_1,QImage *param_2,float *param_3,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;

  iVar7 = *(int *)this;
  if (*(int *)(iVar7 + 0x58) == 0) {
    return;
  }
  iVar2 = QImage::isNull(param_2);
  if (iVar2 != 0) {
    return;
  }
  fVar12 = param_3[2];
  fVar18 = *param_1;
  fVar17 = param_1[1];
  fVar16 = param_1[2];
  fVar15 = param_1[3];
  fVar14 = *param_3;
  fVar13 = param_3[1];
  fVar11 = param_3[3];
  fVar9 = (float)QImage::devicePixelRatio(param_2);
  uVar6 = in_fpscr & 0xfffffff | (uint)(fVar12 == 0.0) << 0x1e;
  uVar8 = uVar6 | (uint)(0.0 <= fVar12) << 0x1d;
  if (!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar6 >> 0x1e,0)) {
    uVar3 = QImage::width(param_2);
    fVar12 = (float)VectorSignedToFloat(uVar3,(byte)(uVar8 >> 0x16) & 3);
    fVar12 = fVar12 - fVar14;
  }
  uVar8 = uVar8 & 0xfffffff | (uint)(fVar11 == 0.0) << 0x1e;
  uVar6 = uVar8 | (uint)(0.0 <= fVar11) << 0x1d;
  if (!(bool)((byte)(uVar6 >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
    uVar3 = QImage::height(param_2);
    fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(uVar6 >> 0x16) & 3);
    fVar11 = fVar11 - fVar13;
  }
  uVar6 = uVar6 & 0xfffffff;
  if (fVar16 < 0.0) {
    fVar16 = fVar12 / fVar9;
  }
  if (fVar15 < 0.0) {
    fVar15 = fVar11 / fVar9;
  }
  if (fVar14 < 0.0) {
    fVar9 = (fVar16 * fVar14) / fVar12;
    fVar12 = fVar12 + fVar14;
    fVar14 = 0.0;
    fVar18 = fVar18 - fVar9;
    fVar16 = fVar16 + fVar9;
  }
  if (fVar13 < 0.0) {
    fVar9 = (fVar15 * fVar13) / fVar11;
    fVar11 = fVar11 + fVar13;
    fVar13 = 0.0;
    fVar17 = fVar17 - fVar9;
    fVar15 = fVar15 + fVar9;
  }
  uVar10 = CONCAT44(fVar17,fVar18);
  uVar3 = QImage::width(param_2);
  fVar19 = fVar14 + fVar12;
  fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar6 >> 0x16) & 3);
  uVar6 = uVar6 & 0xfffffff | (uint)(fVar19 < fVar9) << 0x1f | (uint)(fVar19 == fVar9) << 0x1e;
  uVar8 = uVar6 | (uint)(NAN(fVar19) || NAN(fVar9)) << 0x1c;
  bVar1 = (byte)(uVar6 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    uVar3 = QImage::width(param_2);
    fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar8 >> 0x16) & 3);
    fVar19 = fVar12 - (fVar9 - fVar14);
    fVar9 = (fVar16 * fVar19) / fVar12;
    fVar12 = fVar12 - fVar19;
    fVar16 = fVar16 - fVar9;
  }
  uVar3 = QImage::height(param_2);
  fVar19 = fVar13 + fVar11;
  fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar8 >> 0x16) & 3);
  uVar6 = uVar8 & 0xfffffff | (uint)(fVar19 < fVar9) << 0x1f | (uint)(fVar19 == fVar9) << 0x1e;
  uVar8 = uVar6 | (uint)(NAN(fVar19) || NAN(fVar9)) << 0x1c;
  bVar1 = (byte)(uVar6 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    uVar3 = QImage::height(param_2);
    fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar8 >> 0x16) & 3);
    fVar19 = fVar11 - (fVar9 - fVar13);
    fVar9 = (fVar15 * fVar19) / fVar11;
    fVar11 = fVar11 - fVar19;
    fVar15 = fVar15 - fVar9;
  }
  if (fVar16 == 0.0) {
    return;
  }
  if (fVar15 == 0.0) {
    return;
  }
  if (fVar12 < 0.0) {
    return;
  }
  uVar8 = uVar8 & 0xfffffff | (uint)(fVar11 == 0.0) << 0x1e;
  uVar6 = uVar8 | (uint)(0.0 <= fVar11) << 0x1d;
  if (!(bool)((byte)(uVar6 >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
    return;
  }
  piVar4 = *(int **)(iVar7 + 0x60);
  if (piVar4 == (int *)0x0) {
    FUN_41b88ca8(iVar7,*(undefined4 *)(iVar7 + 8));
    iVar2 = QTransform::type((QTransform *)(*(int *)(iVar7 + 8) + 0x6c));
    if (((((iVar2 < 2) && (uVar6 = uVar6 & 0xfffffff, fVar16 == fVar12)) && (fVar15 == fVar11)) ||
        (*(int *)(*(int *)(iVar7 + 0x58) + 8) << 0x1d < 0)) &&
       ((iVar2 = QTransform::isAffine(), iVar2 != 0 ||
        (*(int *)(*(int *)(iVar7 + 0x58) + 8) << 0x11 < 0)))) {
      uVar6 = uVar6 & 0xfffffff;
      if ((*(float *)(*(int *)(iVar7 + 8) + 0xe4) == 1.0) ||
         (*(int *)(*(int *)(iVar7 + 0x58) + 8) << 0x13 < 0)) {
        iVar2 = QTransform::type((QTransform *)(*(int *)(iVar7 + 8) + 0x6c));
        piVar4 = *(int **)(iVar7 + 0x58);
        if ((iVar2 == 1) && (-1 < piVar4[2] << 0x1d)) {
          fVar18 = fVar18 + *(float *)(*(int *)(iVar7 + 8) + 0x7c);
          fVar17 = fVar17 + *(float *)(*(int *)(iVar7 + 8) + 0x80);
        }
        goto LAB_41b8cac4;
      }
    }
    save(this);
    iVar2 = QTransform::type((QTransform *)(*(int *)(iVar7 + 8) + 0x6c));
    local_68 = CONCAT44(local_68._4_4_,(float)local_68);
    if (iVar2 < 3) {
      local_58 = fVar18;
      local_54 = fVar17;
      uVar10 = FUN_41b862d6((QPointF *)&local_58,*(int *)(iVar7 + 8) + 0x6c);
      local_68 = uVar10;
    }
    iVar7 = QTransform::type((QTransform *)(*(int *)(iVar7 + 8) + 0x6c));
    if (((iVar7 < 2) && (uVar6 = uVar6 & 0xfffffff, fVar16 == fVar12)) && (fVar15 == fVar11)) {
      uVar3 = FUN_41ad8038(fVar14);
      uVar5 = FUN_41ad8038(fVar13);
      fVar14 = (float)VectorSignedToFloat(uVar3,(byte)(uVar6 >> 0x16) & 3);
      uVar3 = FUN_41ad8038(fVar12);
      fVar13 = (float)VectorSignedToFloat(uVar5,(byte)(uVar6 >> 0x16) & 3);
      uVar5 = FUN_41ad8038(fVar11);
      fVar12 = (float)VectorSignedToFloat(uVar3,(byte)(uVar6 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(uVar5,(byte)(uVar6 >> 0x16) & 3);
    }
    FUN_41b8ee02((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),this);
    scale(this,fVar16 / fVar12,fVar15 / fVar11);
    setBackgroundMode(this,0);
    uVar6 = renderHints(this);
    setRenderHint(this,1,(uVar6 & 7) >> 2);
    QBrush::QBrush((QBrush *)&local_68,param_2);
    setBrush(this,(QBrush *)&local_68);
    setPen(this,0);
    local_58 = -fVar14;
    local_54 = -fVar13;
    setBrushOrigin(this,(QPointF *)&local_58);
    local_58 = 0.0;
    local_54 = 0.0;
    local_50 = fVar12;
    local_4c = fVar11;
    drawRects(this,(QRectF *)&local_58,1);
    restore(this);
    QBrush::~QBrush((QBrush *)&local_68);
  }
  else {
LAB_41b8cac4:
    local_68._0_4_ = fVar18;
    local_68._4_4_ = fVar17;
    local_60 = fVar16;
    local_5c = fVar15;
    local_58 = fVar14;
    local_54 = fVar13;
    local_50 = fVar12;
    local_4c = fVar11;
    (**(code **)(*piVar4 + 0x4c))(piVar4,(QBrush *)&local_68,param_2,(QPointF *)&local_58,param_5);
  }
  return;
}

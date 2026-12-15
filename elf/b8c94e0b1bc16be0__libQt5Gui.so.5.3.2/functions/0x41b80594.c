// 功能：QRasterPaintEngine：绘制 Image。
// 名称：drawImage
// 地址：0x41b80594
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawImage(QPointF const&, QImage const&) */

void __thiscall
QRasterPaintEngine::drawImage(QRasterPaintEngine *this,QPointF *param_1,QImage *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  float fVar13;
  float local_50;
  float local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar7 = *(int *)(this + 0x10);
  iVar3 = FUN_41b7defe();
  fVar12 = (float)QImage::devicePixelRatio(param_2);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar12 < 1.0) << 0x1f | (uint)(fVar12 == 1.0) << 0x1e;
  uVar11 = uVar1 | (uint)NAN(fVar12) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) ||
     (iVar5 = QTransform::type((QTransform *)(iVar3 + 0x6c)), 1 < iVar5)) {
    iVar3 = *(int *)param_1;
    uVar9 = *(undefined4 *)(param_1 + 4);
    pcVar8 = *(code **)(*(int *)this + 0x4c);
    uVar4 = QImage::width(param_2);
    fVar13 = (float)VectorSignedToFloat(uVar4,(byte)(uVar11 >> 0x16) & 3);
    uVar4 = QImage::height(param_2);
    local_3c = (float)VectorSignedToFloat(uVar4,(byte)(uVar11 >> 0x16) & 3);
    local_3c = local_3c / fVar12;
    local_48 = iVar3;
    local_44 = uVar9;
    local_40 = fVar13 / fVar12;
    uVar4 = QImage::width(param_2);
    uVar9 = QImage::height(param_2);
    local_30 = VectorSignedToFloat(uVar4,(byte)(uVar11 >> 0x16) & 3);
    local_38 = 0;
    local_34 = 0;
    local_2c = VectorSignedToFloat(uVar9,(byte)(uVar11 >> 0x16) & 3);
    (*pcVar8)(this,&local_48,param_2,&local_38,0);
    return;
  }
  iVar5 = FUN_41b7df06(iVar7);
  local_50 = *(float *)param_1 + *(float *)(iVar3 + 0x7c);
  local_4c = *(float *)(param_1 + 4) + *(float *)(iVar3 + 0x80);
  iVar6 = FUN_41b7fe0a(iVar7,*(undefined4 *)(*(int *)(iVar7 + 0x120) + 0xc),param_2);
  if (iVar6 != 0) {
    iVar10 = *(int *)(*(int *)(iVar7 + 0x120) + 0x10);
    iVar6 = QImage::format(param_2);
    if (*(int *)(&DAT_41bf9150 + (iVar10 * 0x13 + iVar6) * 4) != 0) {
      if (iVar5 == 0) {
        iVar5 = iVar7 + 0x124;
      }
      else {
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x38) << 0x1e)) goto LAB_41b806fa;
        iVar5 = iVar5 + 0x24;
      }
      local_34 = 0;
      local_2c = 0xffffffff;
      local_30 = 0xffffffff;
      local_38 = local_34;
      FUN_41b7ed6c(iVar7,&local_50,param_2,*(int *)(&DAT_41bf9150 + (iVar10 * 0x13 + iVar6) * 4),
                   iVar5,*(undefined4 *)(iVar3 + 0x21c),&local_38);
      return;
    }
  }
LAB_41b806fa:
  uVar4 = *(undefined4 *)(iVar3 + 0x21c);
  *(int *)(iVar7 + 0x1f0) = iVar5;
  QImage::rect();
  FUN_41b804cc(iVar7 + 0x1b0,param_2,uVar4,0,&local_38);
  if (*(int *)(iVar7 + 0x1b4) != 0) {
    *(float *)(iVar7 + 0x1e8) = -local_50;
    *(float *)(iVar7 + 0x1ec) = -local_4c;
    QImage::rect();
    iVar3 = FUN_41ad8038(local_50);
    iVar5 = FUN_41ad8038(local_4c);
    local_48 = iVar3 + local_38;
    local_40 = (float)(iVar3 + local_30);
    local_44 = local_34 + iVar5;
    local_3c = (float)(iVar5 + local_2c);
    FUN_41b7f00c(&local_48,iVar7 + 0x1b0,iVar7);
  }
  return;
}

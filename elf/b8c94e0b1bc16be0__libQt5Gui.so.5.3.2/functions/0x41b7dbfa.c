// 功能：QBlitterPaintEngine：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0x41b7dbfa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawPixmap(QRectF const&, QPixmap const&, QRectF const&) */

void __thiscall
QBlitterPaintEngine::drawPixmap
          (QBlitterPaintEngine *this,QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  iVar7 = *(int *)(this + 0x10);
  iVar2 = FUN_41b7df4e(iVar7 + 0x348,param_2);
  if ((iVar2 == 0) && (iVar3 = FUN_41b7df6e(iVar7 + 0x348,param_1,param_2,param_3), iVar3 == 0)) {
    FUN_41b7e00a(iVar7);
    QRasterPaintEngine::drawPixmap((QRasterPaintEngine *)this,param_1,param_2,param_3);
  }
  else {
    FUN_41b7ccd0(*(undefined4 *)(iVar7 + 0x344));
    local_50 = *(undefined4 *)param_1;
    local_4c = *(undefined4 *)(param_1 + 4);
    local_48 = *(undefined4 *)(param_1 + 8);
    local_44 = *(undefined4 *)(param_1 + 0xc);
    if (*(int *)(iVar7 + 0x364) != 0) {
      iVar3 = FUN_41b7defe(this);
      QTransform::mapRect((QTransform *)(iVar3 + 0x6c),param_1);
      local_50 = extraout_s0;
      local_4c = extraout_s1;
      local_48 = extraout_s2;
      local_44 = extraout_s3;
    }
    iVar3 = FUN_41b7df06(iVar7);
    if (iVar3 == 0) {
      QPaintEngine::paintDevice((QPaintEngine *)this);
      uVar4 = FUN_41b70f0e();
      QPaintEngine::paintDevice((QPaintEngine *)this);
      uVar5 = FUN_41b70f16();
      local_38 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      local_40 = 0;
      local_3c = 0;
      local_34 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      bVar1 = *(byte *)(iVar3 + 0x38);
      uVar6 = bVar1 & 2;
      if ((bVar1 & 2) == 0) {
        if (-1 < (int)((uint)bVar1 << 0x1d)) {
          return;
        }
        QRegion::rects();
        for (; (int)uVar6 < *(int *)(local_54 + 4); uVar6 = uVar6 + 1) {
          FUN_41afc2d0(&local_40,local_54 + *(int *)(local_54 + 0xc) + uVar6 * 0x10);
          FUN_41b7cefc(iVar7,&local_40,&local_50,param_2,param_3,iVar2);
        }
        FUN_41b7e038(&local_54);
        return;
      }
      FUN_41afc2d0(&local_40,iVar3 + 0x24);
    }
    FUN_41b7cefc(iVar7,&local_40,&local_50,param_2,param_3,iVar2);
  }
  return;
}

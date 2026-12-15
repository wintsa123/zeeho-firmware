// 功能：QRasterPaintEngine：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0x41b8375c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawPixmap(QRectF const&, QPixmap const&, QRectF const&) */

void __thiscall
QRasterPaintEngine::drawPixmap
          (QRasterPaintEngine *this,QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QImage *this_00;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  QImage *this_01;
  float fVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint in_fpscr;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  undefined4 local_68;
  undefined4 local_64;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_38;

  piVar1 = (int *)QPixmap::handle(param_2);
  if (piVar1[8] == 0) {
    this_01 = (QImage *)(piVar1 + 0xd);
    iVar2 = QImage::depth(this_01);
    if (iVar2 != 1) {
      (**(code **)(*(int *)this + 0x4c))(this,param_1,this_01,param_3,0);
      return;
    }
    iVar5 = *(int *)(this + 0x10);
    this_00 = (QImage *)&local_38;
    iVar2 = FUN_41b7defe(this);
    iVar3 = QTransform::type((QTransform *)(iVar2 + 0x6c));
    if (iVar3 < 2) {
      local_64 = *(undefined4 *)(param_3 + 0xc);
      local_68 = *(undefined4 *)(param_3 + 8);
      fVar4 = *(float *)(param_1 + 8);
      fVar7 = *(float *)(param_1 + 0xc);
      local_78 = fVar4;
      local_74 = fVar7;
      iVar3 = FUN_41b7de9e(&local_78,&local_68);
      if (iVar3 != 0) {
        local_58 = fVar4;
        local_54 = fVar7;
        QPixmap::size();
        local_38._0_4_ = VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
        local_38._4_4_ = VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = FUN_41b7de9e(&local_58,this_00);
        if (iVar3 != 0) {
          FUN_41b861e2(this);
          local_54 = *(float *)(param_1 + 4);
          local_58 = *(float *)param_1;
          local_48 = *(undefined4 *)(iVar2 + 0x7c);
          local_44 = *(undefined4 *)(iVar2 + 0x80);
          local_38 = FUN_41b8500c(&local_58,&local_48);
          drawBitmap(this,(QPointF *)this_00,this_01,(QSpanData *)(iVar2 + 0x108));
          return;
        }
      }
    }
    uVar9 = *(undefined4 *)(iVar5 + 0x120);
    pcVar8 = *(code **)(*(int *)this + 0x4c);
    QPen::color();
    FUN_41b82b14(this_00,uVar9,this_01,&local_48);
    (*pcVar8)(this,param_1,this_00,param_3,0);
  }
  else {
    this_00 = (QImage *)&local_68;
    QRectF::toAlignedRect();
    QPixmap::rect();
    QRect::operator&((QRect *)&local_78,(QRect *)&local_48);
    (**(code **)(*piVar1 + 0x40))(this_00,piVar1,(QRect *)&local_78);
    local_50 = *(undefined4 *)(param_3 + 8);
    local_4c = *(undefined4 *)(param_3 + 0xc);
    local_54 = (float)VectorSignedToFloat(-(int)local_74,(byte)(in_fpscr >> 0x16) & 3);
    local_54 = local_54 + *(float *)(param_3 + 4);
    local_58 = (float)VectorSignedToFloat(-(int)local_78,(byte)(in_fpscr >> 0x16) & 3);
    local_58 = local_58 + *(float *)param_3;
    iVar2 = QImage::depth(this_00);
    if (iVar2 == 1) {
      iVar5 = *(int *)(this + 0x10);
      iVar2 = FUN_41b7defe(this);
      iVar3 = QTransform::type((QTransform *)(iVar2 + 0x6c));
      if (iVar3 < 2) {
        local_84 = *(undefined4 *)(param_3 + 0xc);
        local_88 = *(undefined4 *)(param_3 + 8);
        uVar9 = *(undefined4 *)(param_1 + 8);
        uVar6 = *(undefined4 *)(param_1 + 0xc);
        local_90 = uVar9;
        local_8c = uVar6;
        iVar3 = FUN_41b7de9e(&local_90,&local_88);
        if (iVar3 != 0) {
          local_80 = uVar9;
          local_7c = uVar6;
          QPixmap::size();
          local_38._0_4_ = VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
          local_38._4_4_ = VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
          iVar3 = FUN_41b7de9e(&local_80,(QImage *)&local_38);
          if (iVar3 != 0) {
            FUN_41b861e2(this);
            local_7c = *(undefined4 *)(param_1 + 4);
            local_80 = *(undefined4 *)param_1;
            local_48 = *(undefined4 *)(iVar2 + 0x7c);
            local_44 = *(undefined4 *)(iVar2 + 0x80);
            local_38 = FUN_41b8500c(&local_80,(QRect *)&local_48);
            drawBitmap(this,(QPointF *)&local_38,this_00,(QSpanData *)(iVar2 + 0x108));
            goto LAB_41b83874;
          }
        }
      }
      pcVar8 = *(code **)(*(int *)this + 0x4c);
      uVar9 = *(undefined4 *)(iVar5 + 0x120);
      QPen::color();
      FUN_41b82b14((QImage *)&local_38,uVar9,this_00,(QRect *)&local_48);
      (*pcVar8)(this,param_1,(QImage *)&local_38,&local_58,0);
      QImage::~QImage((QImage *)&local_38);
    }
    else {
      (**(code **)(*(int *)this + 0x4c))(this,param_1,this_00,&local_58,0);
    }
  }
LAB_41b83874:
  QImage::~QImage(this_00);
  return;
}

// 功能：QPainter：绘制 Image。
// 名称：drawImage
// 地址：0x41b8c726
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawImage(QPointF const&, QImage const&) */

void __thiscall QPainter::drawImage(QPainter *this,QPointF *param_1,QImage *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  QBrush aQStack_5c [4];
  undefined8 local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;

  iVar6 = *(int *)this;
  if ((*(int *)(iVar6 + 0x58) != 0) && (iVar1 = QImage::isNull(param_2), iVar1 == 0)) {
    piVar2 = *(int **)(iVar6 + 0x60);
    if (piVar2 == (int *)0x0) {
      fVar10 = *(float *)param_1;
      fVar9 = *(float *)(param_1 + 4);
      uVar8 = *(undefined8 *)param_1;
      uVar3 = QImage::width(param_2);
      uVar4 = QImage::height(param_2);
      fVar7 = (float)QImage::devicePixelRatio(param_2);
      FUN_41b88ca8(iVar6,*(undefined4 *)(iVar6 + 8));
      iVar1 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c));
      if (((iVar1 < 2) || (*(int *)(*(int *)(iVar6 + 0x58) + 8) << 0x1d < 0)) &&
         ((iVar1 = QTransform::isAffine(), iVar1 != 0 ||
          (*(int *)(*(int *)(iVar6 + 0x58) + 8) << 0x11 < 0)))) {
        in_fpscr = in_fpscr & 0xfffffff;
        if ((*(float *)(*(int *)(iVar6 + 8) + 0xe4) == 1.0) ||
           (*(int *)(*(int *)(iVar6 + 0x58) + 8) << 0x13 < 0)) {
          iVar1 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c));
          piVar2 = *(int **)(iVar6 + 0x58);
          if ((iVar1 == 1) && (-1 < piVar2[2] << 0x1d)) {
            fVar10 = fVar10 + *(float *)(*(int *)(iVar6 + 8) + 0x7c);
            fVar9 = fVar9 + *(float *)(*(int *)(iVar6 + 8) + 0x80);
          }
          local_48 = 0.0;
          local_44 = 0.0;
          local_40 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
          local_50 = local_40 / fVar7;
          local_3c = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
          local_4c = local_3c / fVar7;
          local_58._0_4_ = fVar10;
          local_58._4_4_ = fVar9;
          (**(code **)(*piVar2 + 0x4c))(piVar2,&local_58,param_2,(QPointF *)&local_48,0);
          return;
        }
      }
      save(this);
      iVar1 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c));
      local_58 = CONCAT44(local_58._4_4_,(float)local_58);
      if (iVar1 < 3) {
        local_48 = fVar10;
        local_44 = fVar9;
        uVar8 = FUN_41b862d6((QPointF *)&local_48,*(int *)(iVar6 + 8) + 0x6c);
        local_58 = uVar8;
      }
      FUN_41b8ee02((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),this);
      setBackgroundMode(this,0);
      uVar5 = renderHints(this);
      setRenderHint(this,1,(uVar5 & 7) >> 2);
      QBrush::QBrush(aQStack_5c,param_2);
      setBrush(this,aQStack_5c);
      setPen(this,0);
      local_48 = 0.0;
      local_44 = 0.0;
      setBrushOrigin(this,(QPointF *)&local_48);
      QImage::size();
      fVar9 = (float)VectorSignedToFloat((float)local_58,(byte)(in_fpscr >> 0x16) & 3);
      iVar6 = FUN_41ad8038(fVar9 / fVar7);
      fVar9 = (float)VectorSignedToFloat(local_58._4_4_,(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = FUN_41ad8038(fVar9 / fVar7);
      local_40 = (float)(iVar6 + -1);
      local_48 = 0.0;
      local_44 = 0.0;
      local_3c = (float)(iVar1 + -1);
      drawRects(this,(QRect *)&local_48,1);
      restore(this);
      QBrush::~QBrush(aQStack_5c);
    }
    else {
      (**(code **)(*piVar2 + 0xa8))(piVar2,param_1,param_2);
    }
  }
  return;
}

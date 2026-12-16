// 功能：QPainter：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0x41b8c50a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawPixmap(QPointF const&, QPixmap const&) */

void __thiscall QPainter::drawPixmap(QPainter *this,QPointF *param_1,QPixmap *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  uint in_fpscr;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;

  iVar8 = *(int *)this;
  if ((*(int *)(iVar8 + 0x58) != 0) && (iVar1 = QPixmap::isNull(param_2), iVar1 == 0)) {
    piVar2 = *(int **)(iVar8 + 0x60);
    if (piVar2 == (int *)0x0) {
      fVar13 = *(float *)param_1;
      fVar12 = *(float *)(param_1 + 4);
      uVar11 = *(undefined8 *)param_1;
      iVar1 = QPixmap::width(param_2);
      uVar3 = QPixmap::height(param_2);
      if (0 < iVar1) {
        if ((*(int *)(*(int *)(iVar8 + 8) + 0xec) == 1) &&
           (iVar4 = QPixmap::isQBitmap(param_2), iVar4 != 0)) {
          local_40 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
          local_3c = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
          local_48 = fVar13;
          local_44 = fVar12;
          fillRect(this,(QRectF *)&local_48,(QColor *)(*(int *)(*(int *)(iVar8 + 8) + 0x28) + 8));
        }
        FUN_41b88ca8(iVar8,*(undefined4 *)(iVar8 + 8));
        iVar4 = QTransform::type((QTransform *)(*(int *)(iVar8 + 8) + 0x6c));
        if ((iVar4 < 2) || (*(int *)(*(int *)(iVar8 + 0x58) + 8) << 0x1d < 0)) {
          iVar4 = QTransform::isAffine();
          if ((iVar4 != 0) || (*(int *)(*(int *)(iVar8 + 0x58) + 8) << 0x11 < 0)) {
            iVar7 = *(int *)(iVar8 + 8);
            iVar4 = *(int *)(*(int *)(iVar8 + 0x58) + 8);
            in_fpscr = in_fpscr & 0xfffffff;
            if ((*(float *)(iVar7 + 0xe4) == 1.0) || (iVar4 << 0x13 < 0)) {
              if (-1 < iVar4 << 0x1d) {
                fVar13 = fVar13 + *(float *)(iVar7 + 0x7c);
                fVar12 = fVar12 + *(float *)(iVar7 + 0x80);
              }
              fVar10 = (float)QPixmap::devicePixelRatio(param_2);
              piVar2 = *(int **)(iVar8 + 0x58);
              pcVar9 = *(code **)(*piVar2 + 0x40);
              local_58._0_4_ = fVar13;
              local_58._4_4_ = fVar12;
              uVar6 = __aeabi_idiv(iVar1,(int)fVar10);
              local_50 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
              uVar6 = __aeabi_idiv(uVar3,(int)fVar10);
              local_48 = 0.0;
              local_3c = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
              local_44 = 0.0;
              local_4c = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
              local_40 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
              (*pcVar9)(piVar2,&local_58,param_2,(QRectF *)&local_48);
              return;
            }
          }
        }
        save(this);
        iVar1 = QTransform::type((QTransform *)(*(int *)(iVar8 + 8) + 0x6c));
        local_58 = CONCAT44(local_58._4_4_,(float)local_58);
        if (iVar1 < 3) {
          local_48 = fVar13;
          local_44 = fVar12;
          uVar11 = FUN_41b862d6((QRectF *)&local_48,*(int *)(iVar8 + 8) + 0x6c);
          local_58 = uVar11;
        }
        FUN_41b8ee02((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),this);
        setBackgroundMode(this,0);
        uVar5 = renderHints(this);
        setRenderHint(this,1,(uVar5 & 7) >> 2);
        QPen::color();
        QBrush::QBrush((QBrush *)&local_58,(QColor *)&local_48,param_2);
        setBrush(this,(QBrush *)&local_58);
        setPen(this,0);
        local_48 = 0.0;
        local_44 = 0.0;
        setBrushOrigin(this,(QPointF *)&local_48);
        QPixmap::rect();
        drawRects(this,(QRect *)&local_48,1);
        restore(this);
        QBrush::~QBrush((QBrush *)&local_58);
      }
    }
    else {
      (**(code **)(*piVar2 + 0xa4))(piVar2,param_1,param_2);
    }
  }
  return;
}

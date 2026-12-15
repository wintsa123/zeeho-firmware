// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QGraphicsView::sizeHint、FUN_4186e0fe、QAbstractScrollArea::sizeHint、sceneRect、QTransform::mapRect，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x4197b734
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::sizeHint() const */

void QGraphicsView::sizeHint(void)

{
  uint uVar1;
  byte bVar2;
  undefined4 *in_r0;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QGraphicsView *in_r1;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float extraout_s2;
  float extraout_s3;
  float fVar8;
  float fVar9;

  iVar6 = *(int *)(in_r1 + 4);
  iVar3 = FUN_4186e0fe(iVar6 + 0x29c);
  if (iVar3 == 0) {
    QAbstractScrollArea::sizeHint();
  }
  else {
    sceneRect(in_r1);
    QTransform::mapRect((QRectF *)(iVar6 + 0x1fc));
    fVar8 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + 0x118) << 1,
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar9 = fVar8 + extraout_s2;
    iVar3 = QApplication::desktop();
    iVar3 = *(int *)(iVar3 + 0x14);
    fVar7 = (float)VectorSignedToFloat((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1,
                                       (byte)(in_fpscr >> 0x16) & 3);
    uVar4 = FUN_4187385a(fVar7 * 3.0);
    fVar7 = (float)VectorSignedToFloat((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1,
                                       (byte)(in_fpscr >> 0x16) & 3);
    uVar5 = FUN_4187385a(fVar7 * 3.0);
    fVar7 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = FUN_4187385a(fVar7 * 0.25);
    fVar7 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = FUN_4187385a(fVar7 * 0.25);
    fVar7 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 < fVar9) << 0x1f | (uint)(fVar7 == fVar9) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(fVar7) || NAN(fVar9))) {
      fVar7 = fVar9;
    }
    fVar9 = (float)VectorSignedToFloat(uVar5,(byte)(uVar1 >> 0x16) & 3);
    if (fVar8 + extraout_s3 < fVar9) {
      fVar9 = fVar8 + extraout_s3;
    }
    uVar4 = FUN_4187385a(fVar7);
    uVar5 = FUN_4187385a(fVar9);
    *in_r0 = uVar4;
    in_r0[1] = uVar5;
  }
  return;
}

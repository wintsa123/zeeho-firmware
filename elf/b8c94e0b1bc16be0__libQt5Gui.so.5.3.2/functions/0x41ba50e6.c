// 功能：实现 mapToPolygon：处理相关业务逻辑；调用 QTransform::mapToPolygon、FUN_41b8ed76、FUN_41b747ac、VectorSignedToFloat、FUN_41ad8038，操作全局量 LAB_41ba519a、LAB_41ba53fe，根据条件分支处理，返回处理结果。
// 名称：mapToPolygon
// 地址：0x41ba50e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::mapToPolygon(QRect const&) const */

QRect * QTransform::mapToPolygon(QRect *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *in_r1;
  int *in_r2;
  uint in_fpscr;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;

  uVar1 = FUN_41b8ed76();
  FUN_41b747ac(param_1,4);
  iVar8 = *in_r2;
  iVar14 = in_r2[1];
  if ((int)uVar1 < 3) {
    fVar11 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = in_r1[4] + fVar11 * *in_r1;
    fVar12 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = in_r1[5] + fVar12 * in_r1[3];
    fVar13 = (float)VectorSignedToFloat((in_r2[2] - iVar8) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (float)VectorSignedToFloat((in_r2[3] - iVar14) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = fVar13 * *in_r1;
    fVar15 = fVar15 * in_r1[3];
    if (fVar13 < 0.0) {
      fVar11 = fVar11 + fVar13;
      fVar13 = -fVar13;
    }
    if (fVar15 < 0.0) {
      fVar12 = fVar12 + fVar15;
      fVar15 = -fVar15;
    }
    fVar13 = fVar13 + fVar11;
    fVar15 = fVar12 + fVar15;
    fVar17 = fVar12;
    fVar18 = fVar13;
    fVar16 = fVar15;
    goto LAB_41ba519a;
  }
  fVar9 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(in_r2[2] + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(in_r2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar1 < 0x11) && ((1 << (uVar1 & 0xff) & 0x10110U) != 0)) {
    fVar12 = fVar15 * in_r1[3] + fVar9 * in_r1[1] + in_r1[5];
    if (uVar1 != 0x10) goto LAB_41ba53fe;
    fVar13 = fVar15 * in_r1[7] + fVar9 * in_r1[6] + in_r1[8];
    if (fVar13 < 0.0001) {
      fVar13 = 0.0001;
    }
    fVar12 = fVar12 * (1.0 / fVar13);
LAB_41ba52a6:
    fVar13 = fVar15 * in_r1[2] + fVar11 * *in_r1 +
             (float)((ulonglong)*(undefined8 *)(in_r1 + 3) >> 0x20);
    fVar17 = fVar15 * (float)*(undefined8 *)(in_r1 + 3) + fVar11 * in_r1[1] + in_r1[5];
    if (uVar1 != 0x10) goto LAB_41ba5416;
    fVar15 = fVar15 * in_r1[7] + fVar11 * in_r1[6] + in_r1[8];
    if (fVar15 < 0.0001) {
      fVar15 = 0.0001;
    }
    fVar13 = fVar13 * (1.0 / fVar15);
    fVar17 = fVar17 * (1.0 / fVar15);
LAB_41ba5316:
    fVar18 = fVar10 * in_r1[2] + fVar11 * *in_r1 + in_r1[4];
    fVar15 = fVar10 * in_r1[3] + fVar11 * in_r1[1] + in_r1[5];
    if (uVar1 != 0x10) goto LAB_41ba542e;
    fVar11 = fVar10 * in_r1[7] + fVar11 * in_r1[6] + in_r1[8];
    if (fVar11 < 0.0001) {
      fVar11 = 0.0001;
    }
    fVar18 = fVar18 * (1.0 / fVar11);
    fVar15 = fVar15 * (1.0 / fVar11);
  }
  else {
    fVar12 = 0.0;
LAB_41ba53fe:
    if ((uVar1 < 0x11) && ((1 << (uVar1 & 0xff) & 0x10110U) != 0)) goto LAB_41ba52a6;
    fVar17 = 0.0;
    fVar13 = fVar17;
LAB_41ba5416:
    if ((uVar1 < 0x11) && ((1 << (uVar1 & 0xff) & 0x10110U) != 0)) goto LAB_41ba5316;
    fVar15 = 0.0;
    fVar18 = fVar15;
LAB_41ba542e:
    if ((0x10 < uVar1) || ((1 << (uVar1 & 0xff) & 0x10110U) == 0)) {
      fVar16 = 0.0;
      fVar11 = fVar16;
      goto LAB_41ba519a;
    }
  }
  fVar11 = fVar10 * in_r1[2] + fVar9 * *in_r1 + in_r1[4];
  fVar16 = fVar10 * in_r1[3] + fVar9 * in_r1[1] + in_r1[5];
  if (uVar1 == 0x10) {
    fVar9 = fVar10 * in_r1[7] + fVar9 * in_r1[6] + in_r1[8];
    if (fVar9 < 0.0001) {
      fVar9 = 0.0001;
    }
    fVar16 = fVar16 * (1.0 / fVar9);
    fVar11 = fVar11 * (1.0 / fVar9);
  }
LAB_41ba519a:
  iVar8 = FUN_41ad8038();
  iVar14 = FUN_41ad8038(fVar12);
  uVar2 = FUN_41ad8038(fVar13);
  uVar3 = FUN_41ad8038(fVar17);
  uVar4 = FUN_41ad8038(fVar18);
  uVar5 = FUN_41ad8038(fVar15);
  uVar6 = FUN_41ad8038(fVar11);
  uVar7 = FUN_41ad8038(fVar16);
  QPolygon::setPoints((QPolygon *)param_1,4,iVar8,iVar14,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7);
  return param_1;
}

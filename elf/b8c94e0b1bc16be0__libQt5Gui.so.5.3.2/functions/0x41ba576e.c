// 功能：实现 mapRect：处理相关业务逻辑；调用 QTransform::mapRect、FUN_41b8ed76、FUN_41ad8038、VectorSignedToFloat、FUN_41afc2d0，操作全局量 LAB_41ba57b2、LAB_41ba59bc，根据条件分支处理，读写参数对象字段。
// 名称：mapRect
// 地址：0x41ba576e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::mapRect(QRect const&) const */

QRect * QTransform::mapRect(QRect *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *in_r1;
  int iVar8;
  int *in_r2;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  uint uVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  QPainterPath aQStack_48 [4];
  QPainterPath aQStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  uVar3 = FUN_41b8ed76();
  if ((int)uVar3 < 2) {
    iVar4 = FUN_41ad8038(in_r1[4]);
    iVar5 = FUN_41ad8038(in_r1[5]);
    iVar9 = *in_r2;
    iVar10 = in_r2[1];
    iVar8 = in_r2[3];
    *(int *)(param_1 + 8) = iVar4 + in_r2[2];
    iVar8 = iVar5 + iVar8;
    *(int *)param_1 = iVar4 + iVar9;
    *(int *)(param_1 + 4) = iVar10 + iVar5;
    goto LAB_41ba57b2;
  }
  if (uVar3 == 2) {
    iVar8 = *in_r2;
    fVar20 = *in_r1;
    fVar15 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    iVar5 = FUN_41ad8038(in_r1[4] + fVar15 * fVar20);
    iVar4 = in_r2[1];
    fVar17 = in_r1[3];
    fVar15 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    iVar9 = FUN_41ad8038(in_r1[5] + fVar15 * fVar17);
    fVar15 = (float)VectorSignedToFloat((in_r2[2] - iVar8) + 1,(byte)(in_fpscr >> 0x16) & 3);
    iVar8 = FUN_41ad8038(fVar15 * fVar20);
    fVar15 = (float)VectorSignedToFloat((in_r2[3] - iVar4) + 1,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = FUN_41ad8038(fVar15 * fVar17);
    if (iVar8 < 0) {
      iVar5 = iVar5 + iVar8;
      iVar8 = -iVar8;
    }
    if (iVar4 < 0) {
      iVar9 = iVar9 + iVar4;
      iVar4 = -iVar4;
    }
    *(int *)param_1 = iVar5;
    *(int *)(param_1 + 4) = iVar9;
    *(int *)(param_1 + 8) = iVar5 + iVar8 + -1;
    *(int *)(param_1 + 0xc) = iVar9 + iVar4 + -1;
    return param_1;
  }
  if (0xf < (int)uVar3) {
    FUN_41afc2d0((QRectF *)&local_40);
    iVar8 = FUN_41ba31e8((QRectF *)&local_40);
    if (iVar8 != 0) {
      QPainterPath::QPainterPath(aQStack_48);
      FUN_41afc2d0((QRectF *)&local_40);
      QPainterPath::addRect(aQStack_48,(QRectF *)&local_40);
      map(aQStack_44);
      QPainterPath::boundingRect(aQStack_44);
      local_40 = extraout_s0;
      local_3c = extraout_s1;
      local_38 = extraout_s2;
      local_34 = extraout_s3;
      iVar8 = FUN_41ad8038();
      iVar4 = FUN_41ad8038(extraout_s1);
      iVar5 = FUN_41ad8038(extraout_s2);
      iVar9 = FUN_41ad8038(extraout_s3);
      *(int *)param_1 = iVar8;
      *(int *)(param_1 + 4) = iVar4;
      *(int *)(param_1 + 8) = iVar8 + iVar5 + -1;
      *(int *)(param_1 + 0xc) = iVar4 + iVar9 + -1;
      QPainterPath::~QPainterPath(aQStack_44);
      QPainterPath::~QPainterPath(aQStack_48);
      return param_1;
    }
  }
  fVar15 = (float)VectorSignedToFloat(*in_r2,(byte)(in_fpscr >> 0x16) & 3);
  fVar17 = (float)VectorSignedToFloat(in_r2[1],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar3 == 4) {
LAB_41ba59bc:
    fVar18 = fVar17 * in_r1[2] + fVar15 * *in_r1 + in_r1[4];
    fVar20 = fVar17 * in_r1[3] + fVar15 * in_r1[1] + in_r1[5];
    if (uVar3 == 0x10) {
      fVar13 = fVar17 * in_r1[7] + fVar15 * in_r1[6] + in_r1[8];
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar13 < 0.0001) {
        fVar13 = 0.0001;
      }
      fVar18 = fVar18 * (1.0 / fVar13);
      fVar20 = fVar20 * (1.0 / fVar13);
    }
  }
  else {
    if (uVar3 < 5) {
      if (uVar3 == 2) {
        fVar18 = in_r1[4] + fVar15 * *in_r1;
        fVar20 = in_r1[5] + fVar17 * in_r1[3];
        goto LAB_41ba5886;
      }
    }
    else if ((uVar3 == 8) || (uVar3 == 0x10)) goto LAB_41ba59bc;
    fVar18 = 0.0;
    fVar20 = fVar18;
  }
LAB_41ba5886:
  fVar12 = (float)VectorSignedToFloat(in_r2[2] + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = fVar18;
  if (uVar3 == 4) {
LAB_41ba5af2:
    fVar14 = fVar17 * in_r1[2] + fVar12 * *in_r1 + in_r1[4];
    fVar16 = fVar17 * in_r1[3] + fVar12 * in_r1[1] + in_r1[5];
    if (uVar3 == 0x10) {
      fVar17 = fVar17 * in_r1[7] + fVar12 * in_r1[6] + in_r1[8];
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar17 < 0.0001) {
        fVar17 = 0.0001;
      }
      fVar14 = fVar14 * (1.0 / fVar17);
      fVar16 = fVar16 * (1.0 / fVar17);
    }
LAB_41ba5b7a:
    uVar1 = in_fpscr & 0xfffffff;
    uVar11 = uVar1 | (uint)(fVar16 < fVar20) << 0x1f | (uint)(fVar16 == fVar20) << 0x1e;
    in_fpscr = uVar11 | (uint)(NAN(fVar16) || NAN(fVar20)) << 0x1c;
    if (fVar14 <= fVar18) {
      fVar13 = fVar14;
    }
    bVar2 = (byte)(uVar11 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_41ba58b4;
    uVar1 = uVar1 | (uint)(fVar14 < fVar18) << 0x1f | (uint)(fVar14 == fVar18) << 0x1e;
    uVar11 = uVar1 | (uint)(NAN(fVar14) || NAN(fVar18)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
      fVar17 = fVar20;
      goto LAB_41ba58c8;
    }
    fVar18 = fVar14;
    fVar19 = fVar16;
  }
  else {
    if (uVar3 < 5) {
      if (uVar3 == 2) {
        fVar14 = in_r1[4] + fVar12 * *in_r1;
        fVar16 = in_r1[5] + fVar17 * in_r1[3];
        goto LAB_41ba5b7a;
      }
    }
    else if ((uVar3 == 8) || (uVar3 == 0x10)) goto LAB_41ba5af2;
    fVar14 = fVar18;
    fVar16 = fVar20;
LAB_41ba58b4:
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar14 < fVar18) << 0x1f |
            (uint)(fVar14 == fVar18) << 0x1e;
    uVar11 = uVar1 | (uint)(NAN(fVar14) || NAN(fVar18)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    fVar17 = fVar16;
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
LAB_41ba58c8:
    }
    else {
      fVar18 = fVar14;
    }
    uVar1 = uVar11 & 0xfffffff | (uint)(fVar16 < fVar20) << 0x1f | (uint)(fVar16 == fVar20) << 0x1e;
    uVar11 = uVar1 | (uint)(NAN(fVar16) || NAN(fVar20)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    fVar19 = fVar20;
    fVar20 = fVar17;
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
      fVar19 = fVar16;
    }
  }
  fVar17 = (float)VectorSignedToFloat(in_r2[3] + 1,(byte)(uVar11 >> 0x16) & 3);
  if (uVar3 == 4) {
LAB_41ba5bc4:
    fVar14 = fVar17 * in_r1[2] + fVar12 * *in_r1 + in_r1[4];
    fVar16 = fVar17 * in_r1[3] + fVar12 * in_r1[1] + in_r1[5];
    if (uVar3 == 0x10) {
      fVar12 = fVar17 * in_r1[7] + fVar12 * in_r1[6] + in_r1[8];
      if (fVar12 < 0.0001) {
        fVar12 = 0.0001;
      }
      fVar14 = fVar14 * (1.0 / fVar12);
      fVar16 = fVar16 * (1.0 / fVar12);
    }
  }
  else if (uVar3 < 5) {
    if (uVar3 == 2) {
      fVar14 = in_r1[4] + fVar12 * *in_r1;
      fVar16 = in_r1[5] + fVar17 * in_r1[3];
    }
  }
  else if ((uVar3 == 8) || (uVar3 == 0x10)) goto LAB_41ba5bc4;
  if (fVar14 <= fVar13) {
    fVar13 = fVar14;
  }
  if (fVar16 <= fVar20) {
    fVar20 = fVar16;
  }
  if (fVar18 < fVar14) {
    fVar18 = fVar14;
  }
  if (fVar19 < fVar16) {
    fVar19 = fVar16;
  }
  if (uVar3 == 4) {
LAB_41ba5c64:
    fVar14 = fVar17 * in_r1[2] + fVar15 * *in_r1 + in_r1[4];
    fVar16 = fVar17 * in_r1[3] + fVar15 * in_r1[1] + in_r1[5];
    if (uVar3 == 0x10) {
      fVar15 = fVar17 * in_r1[7] + fVar15 * in_r1[6] + in_r1[8];
      if (fVar15 < 0.0001) {
        fVar15 = 0.0001;
      }
      fVar14 = fVar14 * (1.0 / fVar15);
      fVar16 = fVar16 * (1.0 / fVar15);
    }
  }
  else if (uVar3 < 5) {
    if (uVar3 == 2) {
      fVar14 = in_r1[4] + fVar15 * *in_r1;
      fVar16 = in_r1[5] + fVar17 * in_r1[3];
    }
  }
  else if ((uVar3 == 8) || (uVar3 == 0x10)) goto LAB_41ba5c64;
  if (fVar14 <= fVar13) {
    fVar13 = fVar14;
  }
  if (fVar16 <= fVar20) {
    fVar20 = fVar16;
  }
  if (fVar18 < fVar14) {
    fVar18 = fVar14;
  }
  if (fVar19 < fVar16) {
    fVar19 = fVar16;
  }
  uVar6 = FUN_41ad8038(fVar13);
  uVar7 = FUN_41ad8038(fVar20);
  iVar4 = FUN_41ad8038(fVar18);
  iVar8 = FUN_41ad8038(fVar19);
  *(undefined4 *)param_1 = uVar6;
  *(undefined4 *)(param_1 + 4) = uVar7;
  *(int *)(param_1 + 8) = iVar4 + -1;
  iVar8 = iVar8 + -1;
LAB_41ba57b2:
  *(int *)(param_1 + 0xc) = iVar8;
  return param_1;
}

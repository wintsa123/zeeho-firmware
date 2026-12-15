// 功能：QBlitterPaintEngine：绘制 Ellipse。
// 名称：drawEllipse
// 地址：0x41b7dd7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawEllipse(QRectF const&) */

void __thiscall QBlitterPaintEngine::drawEllipse(QBlitterPaintEngine *this,QRectF *param_1)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  uint uVar14;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  int iStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [20];

  FUN_41b7e00a(*(undefined4 *)(this + 0x10));
  iVar10 = *(int *)(this + 0x10);
  iVar5 = FUN_41b7defe();
  FUN_41b861e2(this);
  iVar6 = *(int *)(*(int *)(iVar5 + 0x104) + 0xc);
  if (iVar6 == 1) {
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x22c) << 0x1e)) goto LAB_41b84a1a;
  }
  else if (iVar6 != 0) goto LAB_41b84a1a;
  if ((int)((uint)*(byte *)(iVar5 + 0x22c) << 0x1c) < 0) goto LAB_41b84a1a;
  in_fpscr = in_fpscr & 0xfffffff;
  fVar17 = *(float *)(param_1 + 8);
  if (*(float *)(param_1 + 8) < *(float *)(param_1 + 0xc)) {
    fVar17 = *(float *)(param_1 + 0xc);
  }
  if ((32767.0 <= fVar17) || (iVar6 = FUN_41b85048(param_1), iVar6 != 0)) goto LAB_41b84a1a;
  iVar6 = QTransform::type((QTransform *)(iVar5 + 0x6c));
  if (2 < iVar6) goto LAB_41b84a1a;
  FUN_41b86224(this);
  QTransform::mapRect((QTransform *)(iVar5 + 0x6c),param_1);
  iVar6 = *(int *)(*(int *)(iVar10 + 8) + 4);
  fStack_68 = extraout_s0;
  fStack_64 = extraout_s1;
  fStack_60 = extraout_s2;
  fStack_5c = extraout_s3;
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xff,0x41b84d22);
    (*pcVar2)();
  }
  if ((*(byte *)(iVar6 + 0x228) & 2) == 0) {
    iVar9 = QTransform::type((QTransform *)(iVar6 + 0x68));
    if (iVar9 < 2) {
      if ((int)((uint)*(byte *)(iVar6 + 0x228) << 0x1e) < 0) goto LAB_41b84ab0;
      fVar17 = (float)QPen::widthF((QPen *)(iVar6 + 0x100));
      fVar17 = ceilf(fVar17);
      iVar6 = (int)fVar17;
      goto LAB_41b84ab2;
    }
LAB_41b84c0c:
    uVar7 = *(undefined4 *)(iVar5 + 0x10c);
  }
  else {
LAB_41b84ab0:
    iVar6 = 1;
LAB_41b84ab2:
    iVar6 = FUN_41b851c2(iVar10,&fStack_68,iVar6);
    if (iVar6 == 0) goto LAB_41b84c0c;
    uVar7 = *(undefined4 *)(iVar5 + 0x110);
  }
  iVar6 = FUN_41b851c2(iVar10,&fStack_68,0);
  iStack_58 = (int)fStack_68;
  puVar4 = (undefined4 *)(iVar5 + 0x19c);
  if (iVar6 == 0) {
    puVar4 = (undefined4 *)(iVar5 + 0x198);
  }
  uVar11 = *puVar4;
  iStack_50 = (int)(fStack_68 + fStack_60) + -1;
  iStack_54 = (int)fStack_64;
  iStack_4c = (int)(fStack_64 + fStack_5c) + -1;
  FUN_41afc2d0(auStack_48,&iStack_58);
  iVar6 = FUN_41b8506e(auStack_48,&fStack_68);
  if (iVar6 != 0) {
    iVar13 = iVar5 + 0x108;
    iVar6 = 0;
    iVar5 = iVar5 + 0x194;
    iVar10 = iVar10 + 0x124;
    fVar17 = (float)VectorSignedToFloat((iStack_50 - iStack_58) + 1,(byte)(in_fpscr >> 0x16) & 3);
    iStack_6c = ((iStack_4c - iStack_54) + 2) / 2;
    fVar15 = (float)VectorSignedToFloat((iStack_4c - iStack_54) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = fVar15 * 0.5;
    fVar17 = fVar17 * 0.5;
    fVar19 = fVar15 * fVar15;
    fVar20 = fVar17 * fVar17;
    fVar17 = (fVar19 - fVar15 * fVar20) + fVar17 * 0.25 * fVar17;
    iVar9 = 0;
    while( true ) {
      iVar12 = iVar9 + 1;
      iVar8 = iStack_6c + -1;
      fVar16 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat(iStack_6c * 2 + -1,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = fVar16 * (fVar15 + fVar15) * fVar15;
      fVar18 = fVar18 * fVar20;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar1 = in_fpscr | (uint)(fVar18 < fVar16) << 0x1f | (uint)(fVar18 == fVar16) << 0x1e;
      uVar14 = uVar1 | (uint)(NAN(fVar18) || NAN(fVar16)) << 0x1c;
      bVar3 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) break;
      fVar16 = (float)VectorSignedToFloat(iVar12 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = fVar16 * fVar19;
      if (0.0 <= fVar17) {
        fVar18 = (float)VectorSignedToFloat(iStack_6c * -2 + 2,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar16 + fVar18 * fVar20;
        FUN_41b7e3ee(iVar6,iStack_6c,(iVar9 - iVar6) + 1,&iStack_58,iVar10,uVar7,uVar11,iVar13,iVar5
                    );
        iVar6 = iVar12;
        iStack_6c = iVar8;
      }
      else {
      }
      fVar17 = fVar17 + fVar16;
      iVar9 = iVar12;
    }
    FUN_41b7e3ee(iVar6,iStack_6c,(iVar9 - iVar6) + 1,&iStack_58,iVar10,uVar7,uVar11,iVar13,iVar5);
    dVar21 = (double)VectorSignedToFloat(iVar9,(byte)(uVar14 >> 0x16) & 3);
    iVar6 = iStack_4c - iStack_54;
    fVar17 = (float)VectorSignedToFloat(iVar8 * iVar8,(byte)(uVar14 >> 0x16) & 3);
    fVar17 = (float)((double)((fVar17 - fVar19) * fVar20) +
                    (double)fVar19 * (dVar21 + 0.5) * (dVar21 + 0.5));
    while ((int)(iVar6 + 1U & 1) < iStack_6c) {
      uVar14 = uVar14 & 0xfffffff;
      fVar15 = (float)VectorSignedToFloat(iStack_6c * -2 + 3,(byte)(uVar14 >> 0x16) & 3);
      fVar15 = fVar15 * fVar20;
      if (fVar17 < 0.0) {
        iVar9 = iVar9 + 1;
        fVar16 = (float)VectorSignedToFloat(iVar9 * 2,(byte)(uVar14 >> 0x16) & 3);
        fVar15 = fVar15 + fVar16 * fVar19;
      }
      iStack_6c = iStack_6c + -1;
      fVar17 = fVar17 + fVar15;
      FUN_41b7e3ee(iVar9,iStack_6c,1,&iStack_58,iVar10,uVar7,uVar11,iVar13,iVar5);
    }
    return;
  }
LAB_41b84a1a:
  QPaintEngineEx::drawEllipse((QPaintEngineEx *)this,param_1);
  return;
}

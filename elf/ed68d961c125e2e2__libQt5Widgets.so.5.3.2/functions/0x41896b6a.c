// 功能：实现 qDrawBorderPixmap：处理相关业务逻辑；调用 VectorSignedToFloat、ceilf、FUN_41897cb6、QPainter::renderHints、QPainter::paintEngine，操作全局量 LAB_41896e4c、LAB_41896e62，根据条件分支处理，包含循环遍历。
// 名称：qDrawBorderPixmap
// 地址：0x41896b6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawBorderPixmap(QPainter*, QRect const&, QMargins const&, QPixmap const&, QRect const&,
   QMargins const&, QTileRules const&, QFlags<QDrawBorderPixmap::DrawingHint>) */

void qDrawBorderPixmap(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5,
                      int *param_6,int *param_7,int param_8)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  bool bVar24;
  uint in_fpscr;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float local_674;
  float local_670;
  undefined4 local_66c;
  undefined4 local_668;
  float local_664;
  float local_660;
  float local_65c;
  float local_658;
  undefined4 local_654;
  undefined4 local_650;
  undefined4 local_620;
  undefined4 local_61c;
  float *local_618;
  float local_610 [16];
  int local_5d0 [2];
  float *local_5c8;
  float local_5c0 [16];
  int local_580;
  int local_57c;
  undefined1 *local_578;
  undefined1 auStack_570 [640];
  int local_2f0;
  int local_2ec;
  undefined1 *local_2e8;
  undefined1 auStack_2e0 [644];

  local_2e8 = auStack_2e0;
  iVar8 = param_6[1] + param_5[1];
  local_650 = 0x3f800000;
  local_654 = 0;
  local_578 = auStack_570;
  iVar9 = *param_6 + *param_5;
  local_57c = 0;
  iVar10 = (param_5[3] - param_6[3]) + 1;
  local_580 = 0x10;
  local_2ec = 0;
  local_2f0 = 0x10;
  iVar11 = (param_5[2] - param_6[2]) + 1;
  local_61c = 0;
  iVar12 = iVar11 - iVar9;
  iVar13 = iVar10 - iVar8;
  iVar3 = param_3[1];
  iVar14 = param_2[1];
  iVar4 = *param_3;
  iVar15 = *param_2;
  iVar16 = (param_2[3] - param_3[3]) + 1;
  iVar17 = (param_2[2] - param_3[2]) + 1;
  iVar18 = iVar17 - (iVar4 + iVar15);
  iVar19 = iVar16 - (iVar3 + iVar14);
  local_618 = local_610;
  local_5c8 = local_5c0;
  local_620 = 0x10;
  local_5d0[1] = 0;
  fVar28 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
  local_5d0[0] = 0x10;
  if ((*param_7 == 0) || (iVar12 == 0)) {
    iVar22 = 3;
  }
  else {
    fVar25 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = ceilf(fVar28 / fVar25);
    iVar22 = (int)fVar25 + 2;
    if (iVar22 < 3) {
      iVar22 = 3;
    }
  }
  fVar25 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
  if ((param_7[1] == 0) || (iVar13 == 0)) {
    iVar20 = 3;
  }
  else {
    fVar26 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
    fVar26 = ceilf(fVar25 / fVar26);
    iVar20 = (int)fVar26 + 2;
    if (iVar20 < 3) {
      iVar20 = 3;
    }
  }
  iVar5 = iVar22 + 1;
  iVar7 = iVar5;
  if (iVar5 < 0x10) {
    iVar7 = 0x10;
  }
  FUN_41897cb6(&local_620,iVar5,iVar7);
  iVar5 = iVar20 + 1;
  iVar7 = local_5d0[0];
  if (local_5d0[0] < iVar5) {
    iVar7 = iVar5;
  }
  FUN_41897cb6(local_5d0,iVar5,iVar7);
  uVar1 = QPainter::renderHints();
  piVar2 = (int *)QPainter::paintEngine();
  iVar7 = (**(code **)(*piVar2 + 0x54))();
  if (iVar7 != 7) {
    piVar2 = (int *)QPainter::paintEngine();
    iVar7 = (**(code **)(*piVar2 + 0x54))();
    if ((iVar7 != 0xe) && ((uVar1 & 1) != 0)) {
      QPainter::combinedTransform();
      iVar7 = QTransform::type();
      if (iVar7 != 0) {
        QPainter::setRenderHint(param_1,1,0);
      }
    }
  }
  iVar7 = iVar22 + -1;
  iVar5 = iVar7 * 4;
  fVar29 = (float)VectorSignedToFloat(iVar4 + iVar15,(byte)(in_fpscr >> 0x16) & 3);
  fVar26 = (float)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_618[1] = fVar29;
  fVar29 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
  *local_618 = fVar26;
  local_618[iVar7] = fVar29;
  fVar29 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
  fVar26 = (float)VectorSignedToFloat(param_2[2] + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_618[iVar22] = fVar26;
  iVar4 = iVar20 + -1;
  piVar2 = (int *)(iVar4 * 4);
  fVar26 = (float)VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  *local_5c8 = fVar26;
  fVar26 = (float)VectorSignedToFloat(iVar3 + iVar14,(byte)(in_fpscr >> 0x16) & 3);
  local_5c8[1] = fVar26;
  local_5c8[iVar4] = fVar29;
  piVar21 = piVar2 + 1;
  iVar3 = *param_7;
  uVar27 = VectorSignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)((int)local_5c8 + (int)piVar21) = uVar27;
  if (iVar3 == 1) {
    fVar28 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
  }
  else if (iVar3 == 2) {
    fVar26 = (float)VectorSignedToFloat(iVar22 + -2,(byte)(in_fpscr >> 0x16) & 3);
    fVar28 = fVar28 / fVar26;
  }
  for (pfVar6 = local_618 + 2; local_618 + iVar22 != pfVar6 + 1; pfVar6 = pfVar6 + 1) {
    *pfVar6 = pfVar6[-1] + fVar28;
  }
  if (param_7[1] == 1) {
    fVar25 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
  }
  else if (param_7[1] == 2) {
    fVar26 = (float)VectorSignedToFloat(iVar20 + -2,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = fVar25 / fVar26;
  }
  for (pfVar6 = local_5c8 + 2; (float *)((int)local_5c8 + (int)piVar21) != pfVar6 + 1;
      pfVar6 = pfVar6 + 1) {
    *pfVar6 = pfVar6[-1] + fVar25;
  }
  if (0 < param_3[1]) {
    if (((0 < *param_3) && (0 < param_6[1])) && (0 < *param_6)) {
      local_674 = (local_618[1] + *local_618) * 0.5;
      local_670 = (local_5c8[1] + *local_5c8) * 0.5;
      local_66c = VectorSignedToFloat(*param_5,(byte)(in_fpscr >> 0x16) & 3);
      local_668 = VectorSignedToFloat(param_5[1],(byte)(in_fpscr >> 0x16) & 3);
      local_664 = (float)VectorSignedToFloat(*param_6,(byte)(in_fpscr >> 0x16) & 3);
      local_660 = (float)VectorSignedToFloat(param_6[1],(byte)(in_fpscr >> 0x16) & 3);
      piVar23 = &local_2f0;
      if (param_8 << 0x1f < 0) {
        piVar23 = &local_580;
      }
      local_65c = (local_618[1] - *local_618) / local_664;
      local_658 = (local_5c8[1] - *local_5c8) / local_660;
      FUN_41897a88(piVar23);
      if (param_3[1] < 1) goto LAB_41896e4c;
    }
    if (((0 < param_3[2]) && (0 < param_6[1])) && (0 < param_6[2])) {
      local_674 = (local_618[iVar22] + local_618[iVar7]) * 0.5;
      local_670 = (local_5c8[1] + *local_5c8) * 0.5;
      local_66c = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
      local_668 = VectorSignedToFloat(param_5[1],(byte)(in_fpscr >> 0x16) & 3);
      local_664 = (float)VectorSignedToFloat(param_6[2],(byte)(in_fpscr >> 0x16) & 3);
      local_660 = (float)VectorSignedToFloat(param_6[1],(byte)(in_fpscr >> 0x16) & 3);
      local_65c = (local_618[iVar22] - local_618[iVar7]) / local_664;
      piVar23 = &local_2f0;
      if (param_8 << 0x1d < 0) {
        piVar23 = &local_580;
      }
      local_658 = (local_5c8[1] - *local_5c8) / local_660;
      FUN_41897a88(piVar23);
    }
  }
LAB_41896e4c:
  if (0 < param_3[3]) {
    if (((0 < *param_3) && (0 < param_6[3])) && (0 < *param_6)) {
      local_674 = (local_618[1] + *local_618) * 0.5;
      local_670 = (*(float *)((int)local_5c8 + (int)piVar21) + local_5c8[iVar4]) * 0.5;
      local_66c = VectorSignedToFloat(*param_5,(byte)(in_fpscr >> 0x16) & 3);
      local_668 = VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      local_664 = (float)VectorSignedToFloat(*param_6,(byte)(in_fpscr >> 0x16) & 3);
      local_660 = (float)VectorSignedToFloat(param_6[3],(byte)(in_fpscr >> 0x16) & 3);
      piVar23 = &local_2f0;
      if (param_8 << 0x19 < 0) {
        piVar23 = &local_580;
      }
      local_65c = (local_618[1] - *local_618) / local_664;
      local_658 = (*(float *)((int)local_5c8 + (int)piVar21) - local_5c8[iVar4]) / local_660;
      FUN_41897a88(piVar23);
      if (param_3[3] < 1) goto LAB_41896e62;
    }
    if (((0 < param_3[2]) && (0 < param_6[3])) && (0 < param_6[2])) {
      local_674 = (local_618[iVar22] + local_618[iVar7]) * 0.5;
      local_670 = (*(float *)((int)piVar21 + (int)local_5c8) +
                  *(float *)((int)piVar2 + (int)local_5c8)) * 0.5;
      local_66c = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
      local_668 = VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      local_664 = (float)VectorSignedToFloat(param_6[2],(byte)(in_fpscr >> 0x16) & 3);
      local_660 = (float)VectorSignedToFloat(param_6[3],(byte)(in_fpscr >> 0x16) & 3);
      local_65c = (local_618[iVar22] - local_618[iVar7]) / local_664;
      piVar23 = &local_2f0;
      if (param_8 << 0x17 < 0) {
        piVar23 = &local_580;
      }
      local_658 = (*(float *)((int)piVar21 + (int)local_5c8) -
                  *(float *)((int)piVar2 + (int)local_5c8)) / local_660;
      FUN_41897a88(piVar23);
    }
  }
LAB_41896e62:
  if ((0 < iVar18) && (0 < iVar12)) {
    if ((0 < param_3[1]) && (0 < param_6[1])) {
      local_66c = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = 8;
      piVar23 = &local_580;
      if (-1 < param_8 << 0x1e) {
        piVar23 = &local_2f0;
      }
      local_664 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
      local_668 = VectorSignedToFloat(param_5[1],(byte)(in_fpscr >> 0x16) & 3);
      local_660 = (float)VectorSignedToFloat(param_6[1],(byte)(in_fpscr >> 0x16) & 3);
      local_670 = (local_5c8[1] + *local_5c8) * 0.5;
      local_65c = fVar28 / local_664;
      local_658 = (local_5c8[1] - *local_5c8) / local_660;
      do {
        local_674 = (((float *)((int)local_618 + iVar3))[-1] + *(float *)((int)local_618 + iVar3)) *
                    0.5;
        FUN_41897a88(piVar23,&local_674);
        bVar24 = iVar5 != iVar3;
        iVar3 = iVar3 + 4;
      } while (bVar24);
      if (*param_7 == 1) {
        *(float *)((piVar23[1] + -1) * 0x28 + piVar23[2] + 0x10) =
             (local_618[iVar7] - (local_618 + iVar7)[-1]) / local_65c;
      }
    }
    if ((0 < param_3[3]) && (0 < param_6[3])) {
      local_66c = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      piVar23 = &local_580;
      if (-1 < param_8 << 0x18) {
        piVar23 = &local_2f0;
      }
      iVar3 = 8;
      local_664 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
      local_668 = VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      local_660 = (float)VectorSignedToFloat(param_6[3],(byte)(in_fpscr >> 0x16) & 3);
      local_670 = (*(float *)((int)piVar21 + (int)local_5c8) + local_5c8[iVar4]) * 0.5;
      local_65c = fVar28 / local_664;
      local_658 = (*(float *)((int)piVar21 + (int)local_5c8) - local_5c8[iVar4]) / local_660;
      do {
        local_674 = (((float *)((int)local_618 + iVar3))[-1] + *(float *)((int)local_618 + iVar3)) *
                    0.5;
        FUN_41897a88(piVar23,&local_674);
        bVar24 = iVar5 != iVar3;
        iVar3 = iVar3 + 4;
      } while (bVar24);
      if (*param_7 == 1) {
        *(float *)((piVar23[1] + -1) * 0x28 + piVar23[2] + 0x10) =
             (local_618[iVar7] - (local_618 + iVar7)[-1]) / local_65c;
      }
    }
  }
  if (0 < iVar19) {
    if (0 < iVar13) {
      if ((0 < *param_3) && (0 < *param_6)) {
        piVar23 = (int *)0x8;
        local_660 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
        piVar21 = &local_580;
        if (-1 < param_8 << 0x1c) {
          piVar21 = &local_2f0;
        }
        local_66c = VectorSignedToFloat(*param_5,(byte)(in_fpscr >> 0x16) & 3);
        local_668 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        local_664 = (float)VectorSignedToFloat(*param_6,(byte)(in_fpscr >> 0x16) & 3);
        local_674 = (local_618[1] + *local_618) * 0.5;
        local_65c = (local_618[1] - *local_618) / local_664;
        local_658 = fVar25 / local_660;
        do {
          local_670 = (((float *)((int)local_5c8 + (int)piVar23))[-1] +
                      *(float *)((int)local_5c8 + (int)piVar23)) * 0.5;
          FUN_41897a88(piVar21,&local_674);
          bVar24 = piVar2 != piVar23;
          piVar23 = piVar23 + 1;
        } while (bVar24);
        if (param_7[1] == 1) {
          *(float *)((piVar21[1] + -1) * 0x28 + piVar21[2] + 0x14) =
               (local_5c8[iVar4] - (local_5c8 + iVar4)[-1]) / local_658;
        }
      }
      if ((0 < param_3[2]) && (piVar21 = param_6 + 2, 0 < *piVar21)) {
        local_668 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        piVar23 = &local_580;
        if (-1 < param_8 << 0x1a) {
          piVar23 = &local_2f0;
        }
        param_6 = (int *)0x8;
        local_66c = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
        local_664 = (float)VectorSignedToFloat(*piVar21,(byte)(in_fpscr >> 0x16) & 3);
        local_660 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
        local_674 = (local_618[iVar22] + local_618[iVar7]) * 0.5;
        local_65c = (local_618[iVar22] - local_618[iVar7]) / local_664;
        local_658 = fVar25 / local_660;
        do {
          local_670 = (((float *)((int)local_5c8 + (int)param_6))[-1] +
                      *(float *)((int)local_5c8 + (int)param_6)) * 0.5;
          FUN_41897a88(piVar23,&local_674);
          bVar24 = piVar2 != param_6;
          param_6 = param_6 + 1;
        } while (bVar24);
        if (param_7[1] == 1) {
          *(float *)((piVar23[1] + -1) * 0x28 + piVar23[2] + 0x14) =
               (local_5c8[iVar4] - (local_5c8 + iVar4)[-1]) / local_658;
        }
      }
    }
    if (((0 < iVar18) && (0 < iVar12)) && (0 < iVar13)) {
      local_664 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
      bVar24 = -1 < param_8 << 0x1b;
      if (bVar24) {
        param_6 = &local_2f0;
      }
      if (!bVar24) {
        param_6 = &local_580;
      }
      local_660 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
      local_65c = fVar28 / local_664;
      fVar25 = fVar25 / local_660;
      local_66c = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      local_668 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar28 = local_5c8[iVar4];
      fVar26 = (local_5c8 + iVar4)[-1];
      fVar29 = (local_618[iVar7] - (local_618 + iVar7)[-1]) / local_65c;
      piVar21 = (int *)0x8;
      local_658 = fVar25;
      while( true ) {
        iVar3 = 8;
        local_670 = (((float *)((int)local_5c8 + (int)piVar21))[-1] +
                    *(float *)((int)local_5c8 + (int)piVar21)) * 0.5;
        do {
          local_674 = (((float *)((int)local_618 + iVar3))[-1] + *(float *)((int)local_618 + iVar3))
                      * 0.5;
          FUN_41897a88(param_6,&local_674);
          bVar24 = iVar5 != iVar3;
          iVar3 = iVar3 + 4;
        } while (bVar24);
        if (*param_7 == 1) {
          *(float *)((param_6[1] + -1) * 0x28 + param_6[2] + 0x10) = fVar29;
        }
        if (piVar2 == piVar21) break;
        piVar21 = piVar21 + 1;
      }
      if (param_7[1] == 1) {
        iVar4 = param_6[1] * 0x28 + param_6[2];
        iVar3 = 1;
        do {
          iVar3 = iVar3 + 1;
          *(float *)(iVar4 + -0x14) = (fVar28 - fVar26) / fVar25;
          iVar4 = iVar4 + -0x28;
        } while (iVar3 < iVar7);
      }
    }
  }
  if (local_57c != 0) {
    QPainter::drawPixmapFragments(param_1,local_578,local_57c,param_4,1);
  }
  if (local_2ec != 0) {
    QPainter::drawPixmapFragments(param_1,local_2e8,local_2ec,param_4,0);
  }
  if ((uVar1 & 1) != 0) {
    QPainter::setRenderHint(param_1,1);
  }
  if (local_5c8 != local_5c0) {
    free(local_5c8);
  }
  if (local_618 != local_610) {
    free(local_618);
  }
  if (local_2e8 != auStack_2e0) {
    free(local_2e8);
  }
  if (local_578 != auStack_570) {
    free(local_578);
  }
  return;
}

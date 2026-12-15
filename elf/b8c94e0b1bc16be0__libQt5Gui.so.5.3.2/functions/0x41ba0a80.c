// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ba0698、NAN、floorf、VectorSignedToFloat、FUN_41ba0670，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41ba0c92，根据条件分支处理。
// 名称：FUN_41ba0a80
// 地址：0x41ba0a80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41ba0a80(float param_1,float param_2,QRectF *param_3,int param_4,int *param_5)

{
  QPointF *pQVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  QPointF *pQVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int unaff_r10;
  QPointF *pQVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  undefined4 extraout_s1;
  float extraout_s8;
  float extraout_s9;
  float extraout_s11;
  float fVar18;
  float extraout_s14;
  float extraout_s14_00;
  float fVar19;
  uint uVar20;
  uint uVar21;
  QPointF *in_stack_fffffec8;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  char *local_f8;
  char *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  char *local_e8;
  char *local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  char *local_c0 [2];
  char *local_b8 [3];
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  char *local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  char *local_68;
  float local_64;
  char *local_60;
  char *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;

  *param_5 = 0;
  iVar3 = FUN_41ba0698(*(undefined4 *)param_3);
  if (((((iVar3 == 0) && (iVar3 = FUN_41ba0698(*(undefined4 *)(param_3 + 4)), iVar3 == 0)) &&
       (iVar3 = FUN_41ba0698(*(undefined4 *)(param_3 + 8)), iVar3 == 0)) &&
      ((iVar3 = FUN_41ba0698(*(undefined4 *)(param_3 + 0xc)), iVar3 == 0 &&
       (iVar3 = FUN_41ba0698(param_1), iVar3 == 0)))) &&
     (iVar3 = FUN_41ba0698(extraout_s1), iVar3 == 0)) {
    in_fpscr = in_fpscr & 0xfffffff;
    if ((extraout_s14 != 0.0) || (extraout_s11 != 0.0)) {
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_98 = extraout_s8;
      local_4c = 0;
      local_48 = 0;
      local_90 = extraout_s8;
      local_44 = 0;
      local_88 = extraout_s8;
      local_7c = extraout_s9;
      local_74 = extraout_s9;
      local_6c = extraout_s9;
      local_a0 = extraout_s14 * 0.5 * 0.5522848;
      local_84 = extraout_s11 * 0.5 * 0.5522848;
      local_f4 = (char *)(extraout_s11 * 0.5 + extraout_s9);
      local_a8 = extraout_s14 * 0.5 + extraout_s8;
      local_c0[1] = local_f4;
      local_8c = local_f4;
      local_5c = local_f4;
      local_78 = local_a8;
      local_f8 = (char *)(extraout_s8 + extraout_s14);
      local_b8[1] = (char *)((float)local_f4 + local_84);
      local_c0[0] = local_f8;
      local_b8[0] = local_f8;
      local_68 = local_f8;
      local_b8[2] = (char *)(local_a8 + local_a0);
      local_94 = (float)local_b8[1];
      local_60 = local_f8;
      local_ac = extraout_s9 + extraout_s11;
      local_70 = (float)local_b8[2];
      local_84 = (float)local_f4 - local_84;
      fVar19 = 360.0;
      local_a4 = local_ac;
      local_a0 = local_a8 - local_a0;
      local_9c = local_ac;
      local_64 = local_84;
      uVar11 = in_fpscr | (uint)(param_2 < 360.0) << 0x1f | (uint)(param_2 == 360.0) << 0x1e;
      local_80 = local_a0;
      bVar2 = (byte)(uVar11 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(param_2)) {
        uVar11 = in_fpscr;
        fVar19 = param_2;
        if (param_2 < -360.0) {
          fVar19 = -360.0;
        }
      }
      uVar11 = uVar11 & 0xfffffff;
      if (param_1 == 0.0) {
        if (fVar19 == 360.0) {
          iVar3 = 0xb;
          do {
            iVar7 = *param_5;
            *param_5 = iVar7 + 1;
            puVar8 = (undefined4 *)(param_4 + iVar7 * 8);
            bVar15 = iVar3 != 0;
            pcVar5 = local_c0[iVar3 * 2 + 1];
            *puVar8 = local_c0[iVar3 * 2];
            puVar8[1] = pcVar5;
            iVar3 = iVar3 + -1;
          } while (bVar15);
        }
        else {
          if (fVar19 != -360.0) goto LAB_41ba0c92;
          iVar3 = 1;
          do {
            iVar9 = *param_5;
            *param_5 = iVar9 + 1;
            iVar7 = iVar3 + 1;
            puVar8 = (undefined4 *)(param_4 + iVar9 * 8);
            pcVar5 = local_c0[iVar3 * 2 + 1];
            *puVar8 = local_c0[iVar3 * 2];
            puVar8[1] = pcVar5;
            iVar3 = iVar7;
          } while (iVar7 != 0xd);
        }
      }
      else {
LAB_41ba0c92:
        fVar16 = floorf(param_1 / 90.0);
        uVar20 = (uint)fVar16;
        fVar16 = floorf((fVar19 + param_1) / 90.0);
        bVar15 = NAN(fVar19);
        uVar11 = uVar11 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
        bVar2 = (byte)(uVar11 >> 0x18);
        bVar13 = (bool)(bVar2 >> 7);
        bVar14 = (bool)(bVar2 >> 6 & 1);
        if (bVar14 || bVar13 != bVar15) {
          unaff_r10 = -1;
        }
        if (!bVar14 && bVar13 == bVar15) {
          unaff_r10 = 1;
        }
        fVar18 = (float)VectorSignedToFloat(uVar20 * 0x5a,(byte)(uVar11 >> 0x16) & 3);
        uVar21 = (uint)fVar16;
        fVar16 = (param_1 - fVar18) / 90.0;
        fVar18 = (float)VectorSignedToFloat(uVar21 * 0x5a,(byte)(uVar11 >> 0x16) & 3);
        fVar18 = ((fVar19 + param_1) - fVar18) / 90.0;
        if (bVar14 || bVar13 != bVar15) {
          fVar16 = 1.0 - fVar16;
        }
        if (bVar14 || bVar13 != bVar15) {
          fVar18 = 1.0 - fVar18;
        }
        iVar3 = FUN_41ba0670(fVar16 - 1.0);
        if (iVar3 != 0) {
          uVar20 = uVar20 + unaff_r10;
        }
        iVar3 = FUN_41ba0670(fVar18);
        if (iVar3 != 0) {
          fVar18 = 1.0;
          uVar21 = uVar21 - unaff_r10;
        }
        if (uVar20 == uVar21 + unaff_r10) {
          uVar11 = uVar20 & 3;
          if (-1 < (int)-uVar20) {
            uVar11 = -(-uVar20 & 3);
          }
          iVar3 = (~uVar11 & 3) * 3;
          if (unaff_r10 == 1) {
            iVar3 = iVar3 + 3;
          }
          local_f8 = local_c0[iVar3 * 2];
          local_f4 = local_c0[iVar3 * 2 + 1];
        }
        else {
          fVar16 = (float)FUN_41ba08ac(extraout_s14_00 * 90.0);
          fVar18 = (float)FUN_41ba08ac(fVar18 * 90.0);
          iVar3 = FUN_41ba0670(fVar16);
          bVar2 = FUN_41ba0670(fVar18 - 1.0);
          local_f8 = (char *)0x0;
          local_f4 = (char *)0x0;
          local_f0 = 0;
          local_ec = 0;
          qt_find_ellipse_coords(param_3,param_1,fVar19,(QPointF *)&local_f8,(QPointF *)&local_f0);
          uVar11 = uVar20;
          do {
            uVar4 = uVar11 & 3;
            if (-1 < (int)-uVar11) {
              uVar4 = -(-uVar11 & 3);
            }
            uVar4 = ~uVar4 & 3;
            iVar7 = uVar4 * 3 + 1;
            if (unaff_r10 == 1) {
              in_stack_fffffec8 = (QPointF *)(local_c0 + uVar4 * 6);
            }
            pQVar12 = (QPointF *)(local_c0 + iVar7 * 2);
            pQVar6 = (QPointF *)(local_b8 + iVar7 * 2);
            pQVar1 = (QPointF *)(local_b8 + uVar4 * 6 + 4);
            if (unaff_r10 != 1) {
              pQVar6 = pQVar12;
              pQVar12 = (QPointF *)(local_b8 + iVar7 * 2);
              pQVar1 = (QPointF *)(local_c0 + uVar4 * 6);
              in_stack_fffffec8 = (QPointF *)(local_b8 + uVar4 * 6 + 4);
            }
            QBezier::fromPoints((QBezier *)&local_118,pQVar1,pQVar6,pQVar12,in_stack_fffffec8);
            local_e0 = local_118;
            uStack_dc = uStack_114;
            local_d8 = uStack_110;
            local_d4 = uStack_10c;
            local_d0 = local_108;
            local_cc = uStack_104;
            local_c8 = uStack_100;
            local_c4 = uStack_fc;
            if ((uVar20 == uVar21) && (iVar7 = FUN_41ba0618(fVar16,fVar18), iVar7 != 0))
            goto LAB_41ba0c50;
            fVar19 = fVar18;
            if (uVar20 == uVar11) {
              if ((uVar21 != uVar20) || ((bVar2 ^ 1) == 0)) {
                if (iVar3 != 0) goto LAB_41ba0e90;
                fVar19 = 1.0;
              }
              fVar17 = fVar16;
LAB_41ba0e70:
              QBezier::bezierOnInterval(fVar17,fVar19);
              local_e0 = local_118;
              uStack_dc = uStack_114;
              local_d8 = uStack_110;
              local_d4 = uStack_10c;
              local_d0 = local_108;
              local_cc = uStack_104;
              local_c8 = uStack_100;
              local_c4 = uStack_fc;
            }
            else if ((uVar21 == uVar11) && ((bVar2 ^ 1) != 0)) {
              fVar17 = 0.0;
              goto LAB_41ba0e70;
            }
LAB_41ba0e90:
            bVar15 = uVar21 != uVar11;
            iVar7 = *param_5;
            puVar8 = (undefined4 *)(param_4 + iVar7 * 8);
            *puVar8 = local_d8;
            puVar8[1] = local_d4;
            puVar8 = (undefined4 *)(iVar7 * 8 + 8 + param_4);
            puVar10 = (undefined4 *)(iVar7 * 8 + 0x10 + param_4);
            *puVar8 = local_d0;
            puVar8[1] = local_cc;
            *param_5 = iVar7 + 3;
            *puVar10 = local_c8;
            puVar10[1] = local_c4;
            uVar11 = unaff_r10 + uVar11;
          } while (bVar15);
          puVar8 = (undefined4 *)(param_4 + (iVar7 + 0x20000002) * 8);
          *puVar8 = local_f0;
          puVar8[1] = local_ec;
        }
      }
LAB_41ba0c50:
      local_e8 = local_f8;
      local_e4 = local_f4;
      goto LAB_41ba0b14;
    }
  }
  else {
    local_c0[0] = (char *)0x1;
    local_c0[1] = (char *)0x361;
    local_b8[0] = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qstroker.cpp";
    local_b8[1] = "QPointF qt_curves_for_arc(const QRectF&, qreal, qreal, QPointF*, int*)";
    local_b8[2] = "default";
    QMessageLogger::warning
              ((char *)local_c0,
               "QPainterPath::arcTo: Adding arc where a parameter is NaN, results are undefined");
  }
  local_e8 = (char *)0x0;
  local_e4 = (char *)0x0;
LAB_41ba0b14:
  return CONCAT44(local_e4,local_e8);
}

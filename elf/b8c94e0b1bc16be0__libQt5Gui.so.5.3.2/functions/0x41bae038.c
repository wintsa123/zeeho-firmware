// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorShiftNarrowRight、VectorShiftLeftInsert、VectorShiftRightInsert、HintPreloadData，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bae038
// 地址：0x41bae038
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_41bae038(undefined8 *param_1,int param_2,undefined1 (*param_3) [16],int param_4,uint param_5,
            int param_6,int param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  uint uVar14;
  bool bVar15;
  longlong lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar23 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 in_q0 [16];
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;

  if (param_2 < 0) {
    param_2 = param_2 + 3;
  }
  param_2 = param_2 >> 2;
  param_4 = param_4 / 2;
  if (param_7 != 0x100) {
    uVar14 = (uint)(param_7 * 0xff0000) >> 0x18;
    uVar13 = ~(param_7 * 0xff >> 8) & 0xff;
    while (bVar15 = param_6 != 0, param_6 = param_6 + -1, bVar15) {
      for (iVar7 = 0; iVar7 < (int)param_5; iVar7 = iVar7 + 1) {
        uVar10 = (uint)*(ushort *)(*param_3 + iVar7 * 2);
        uVar8 = *(uint *)((int)param_1 + iVar7 * 4);
        uVar11 = uVar14 * (uVar10 << 3 & 0x70000 |
                          (uVar10 & 0x1f) >> 2 | uVar10 << 3 & 0xff | (uVar10 & 0xf800) << 8) +
                 uVar13 * (uVar8 & 0xff00ff);
        uVar8 = uVar14 * (((uVar10 & 0x7e0) << 5 | *(ushort *)(*param_3 + iVar7 * 2) >> 1 & 0x300)
                          >> 8 | 0xff0000) + uVar13 * (uVar8 >> 8 & 0xff00ff);
        *(uint *)((int)param_1 + iVar7 * 4) =
             uVar8 + 0x800080 + (uVar8 >> 8 & 0xff00ff) & 0xff00ff00 |
             uVar11 + 0x800080 + (uVar11 >> 8 & 0xff00ff) >> 8 & 0xff00ff;
      }
      param_1 = (undefined8 *)((int)param_1 + param_2 * 4);
      param_3 = (undefined1 (*) [16])(*param_3 + param_4 * 2);
    }
    return in_q0._0_4_;
  }
  iVar7 = 0;
  uVar13 = param_6 * 0x10 - 6;
  if (0 < param_6) {
    iVar5 = param_6 + -1;
    pauVar12 = param_3;
    if (0xf < (int)param_5) {
      do {
        uVar14 = param_5;
        if (((uint)param_1 & 0xf) != 0) {
          puVar6 = param_1;
          if (((uint)param_1 & 4) != 0) {
            param_3 = (undefined1 (*) [16])(*param_3 + 2);
            puVar6 = (undefined8 *)((int)param_1 + 4);
            iVar7 = iVar7 + 1;
            uVar14 = param_5 - 1;
          }
          auVar17._0_8_ = in_q0._0_8_;
          if (((uint)puVar6 & 8) != 0) {
            param_3 = (undefined1 (*) [16])(*param_3 + 4);
            iVar7 = iVar7 + 2;
            uVar14 = uVar14 - 2;
          }
          auVar17._8_8_ = *(undefined8 *)*param_3;
          param_3 = (undefined1 (*) [16])(*param_3 + 8);
          iVar9 = iVar7 + 4;
          uVar14 = uVar14 - 4;
          uVar25 = VectorShiftNarrowRight(auVar17,8);
          uVar24 = VectorShiftNarrowRight(auVar17,3);
          auVar17 = VectorShiftLeftInsert(auVar17,auVar17,5);
          uVar25 = VectorShiftRightInsert(uVar25,uVar25,5);
          VectorShiftRightInsert(uVar24,uVar24,6);
          VectorShiftNarrowRight(auVar17,2);
          if ((uVar13 & 0xf) != 0) {
            iVar9 = iVar7 + 0xc;
            uVar13 = uVar13 - 1;
          }
          HintPreloadData(*pauVar12 + iVar9 * 2);
          iVar7 = iVar9;
          if ((int)param_5 <= iVar9) {
            iVar7 = iVar9 - param_5;
          }
          bVar15 = SBORROW4(iVar9,param_5);
          uVar8 = iVar9 - param_5;
          if ((int)param_5 <= iVar9) {
            bVar15 = SBORROW4(uVar13,0x10);
            uVar13 = uVar13 - 0x10;
            uVar8 = uVar13;
          }
          if ((int)uVar8 < 0 == bVar15) {
            pauVar12 = (undefined1 (*) [16])(*pauVar12 + param_4 * 2);
          }
          VectorZip(uVar25,1);
          uVar25 = VectorZip(0xffffffffffffffff,1);
          uVar26 = VectorZip(0xffffffffffffffff,1);
          uVar24 = VectorZip(uVar25,1);
          if (((uint)param_1 & 4) != 0) {
            *(int *)param_1 = (int)((ulonglong)uVar24 >> 0x20);
            param_1 = (undefined8 *)((int)param_1 + 4);
          }
          if (((uint)param_1 & 8) != 0) {
            *param_1 = uVar25;
            param_1 = param_1 + 1;
          }
          *param_1 = uVar26;
          param_1[1] = 0xffffffffffffffff;
          param_1 = param_1 + 2;
        }
        auVar17 = *param_3;
        param_3 = param_3 + 1;
        iVar9 = iVar7 + 8;
        uVar25 = VectorShiftNarrowRight(auVar17,8);
        uVar24 = VectorShiftNarrowRight(auVar17,3);
        in_q0 = VectorShiftLeftInsert(auVar17,auVar17,5);
        VectorShiftRightInsert(uVar25,uVar25,5);
        VectorShiftRightInsert(uVar24,uVar24,6);
        VectorShiftNarrowRight(in_q0,2);
        if ((uVar13 & 0xf) != 0) {
          iVar9 = iVar7 + 0x10;
          uVar13 = uVar13 - 1;
        }
        HintPreloadData(*pauVar12 + iVar9 * 2);
        iVar7 = iVar9;
        if ((int)param_5 <= iVar9) {
          iVar7 = iVar9 - param_5;
        }
        bVar15 = SBORROW4(iVar9,param_5);
        uVar8 = iVar9 - param_5;
        if ((int)param_5 <= iVar9) {
          bVar15 = SBORROW4(uVar13,0x10);
          uVar13 = uVar13 - 0x10;
          uVar8 = uVar13;
        }
        if ((int)uVar8 < 0 == bVar15) {
          pauVar12 = (undefined1 (*) [16])(*pauVar12 + param_4 * 2);
        }
        uVar10 = uVar14 - 0x10;
        uVar8 = uVar10;
        if (0xf < (int)uVar14) {
          do {
            puVar1 = (undefined1 *)0x3d8;
            puVar2 = (undefined1 *)0x3e0;
            puVar3 = (undefined1 *)0x3e8;
            puVar4 = (undefined1 *)0x3f0;
            lVar16 = 8;
            puVar6 = param_1;
            while( true ) {
              *(undefined1 *)puVar6 = *puVar1;
              *(undefined1 *)((int)puVar6 + 1) = *puVar2;
              *(undefined1 *)((int)puVar6 + 2) = *puVar3;
              *(undefined1 *)((int)puVar6 + 3) = *puVar4;
              puVar6 = (undefined8 *)((int)puVar6 + 4);
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
            }
            param_1 = param_1 + 4;
            auVar17 = *param_3;
            param_3 = param_3 + 1;
            uVar25 = VectorShiftNarrowRight(auVar17,8);
            uVar24 = VectorShiftNarrowRight(auVar17,3);
            in_q0 = VectorShiftLeftInsert(auVar17,auVar17,5);
            VectorShiftRightInsert(uVar25,uVar25,5);
            VectorShiftRightInsert(uVar24,uVar24,6);
            VectorShiftNarrowRight(in_q0,2);
            iVar9 = iVar7 + 8;
            if ((uVar13 & 0xf) != 0) {
              iVar9 = iVar7 + 0x10;
              uVar13 = uVar13 - 1;
            }
            HintPreloadData(*pauVar12 + iVar9 * 2);
            iVar7 = iVar9;
            if ((int)param_5 <= iVar9) {
              iVar7 = iVar9 - param_5;
            }
            bVar15 = SBORROW4(iVar9,param_5);
            uVar14 = iVar9 - param_5;
            if ((int)param_5 <= iVar9) {
              bVar15 = SBORROW4(uVar13,0x10);
              uVar13 = uVar13 - 0x10;
              uVar14 = uVar13;
            }
            if ((int)uVar14 < 0 == bVar15) {
              pauVar12 = (undefined1 (*) [16])(*pauVar12 + param_4 * 2);
            }
            uVar10 = uVar8 - 8;
            bVar15 = 7 < (int)uVar8;
            uVar8 = uVar10;
          } while (bVar15);
        }
        puVar1 = (undefined1 *)0x3d8;
        puVar2 = (undefined1 *)0x3e0;
        puVar3 = (undefined1 *)0x3e8;
        puVar4 = (undefined1 *)0x3f0;
        lVar16 = 8;
        puVar6 = param_1;
        while( true ) {
          *(undefined1 *)puVar6 = *puVar1;
          *(undefined1 *)((int)puVar6 + 1) = *puVar2;
          *(undefined1 *)((int)puVar6 + 2) = *puVar3;
          *(undefined1 *)((int)puVar6 + 3) = *puVar4;
          puVar6 = (undefined8 *)((int)puVar6 + 4);
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        puVar6 = param_1 + 4;
        if ((uVar10 & 7) != 0) {
          if ((uVar10 & 4) != 0) {
            in_q0._8_8_ = *(undefined8 *)*param_3;
            param_3 = (undefined1 (*) [16])(*param_3 + 8);
            iVar7 = iVar7 + 4;
          }
          if ((uVar10 & 2) != 0) {
            auVar18._0_10_ = in_q0._0_10_;
            auVar18._10_2_ = *(undefined2 *)*param_3;
            register0x0000030c = in_q0._6_10_;
            auVar19._0_8_ = in_q0._0_8_;
            auVar19._8_2_ = *(undefined2 *)(*param_3 + 2);
            register0x0000030a = auVar18._8_8_;
            param_3 = (undefined1 (*) [16])(*param_3 + 4);
            iVar7 = iVar7 + 2;
            in_q0 = auVar19;
          }
          if ((uVar10 & 1) != 0) {
            auVar23 = in_q0._4_12_;
            in_q0._12_2_ = *(undefined2 *)*param_3;
            register0x0000030e = auVar23;
            param_3 = (undefined1 (*) [16])(*param_3 + 2);
            iVar7 = iVar7 + 1;
          }
          uVar25 = VectorShiftNarrowRight(in_q0,8);
          uVar24 = VectorShiftNarrowRight(in_q0,3);
          in_q0 = VectorShiftLeftInsert(in_q0,in_q0,5);
          uVar25 = VectorShiftRightInsert(uVar25,uVar25,5);
          VectorShiftRightInsert(uVar24,uVar24,6);
          VectorShiftNarrowRight(in_q0,2);
          iVar9 = iVar7;
          if ((uVar13 & 0xf) != 0) {
            iVar9 = iVar7 + 8;
            uVar13 = uVar13 - 1;
          }
          HintPreloadData(*pauVar12 + iVar9 * 2);
          iVar7 = iVar9;
          if ((int)param_5 <= iVar9) {
            iVar7 = iVar9 - param_5;
          }
          bVar15 = SBORROW4(iVar9,param_5);
          uVar14 = iVar9 - param_5;
          if ((int)param_5 <= iVar9) {
            bVar15 = SBORROW4(uVar13,0x10);
            uVar13 = uVar13 - 0x10;
            uVar14 = uVar13;
          }
          if ((int)uVar14 < 0 == bVar15) {
            pauVar12 = (undefined1 (*) [16])(*pauVar12 + param_4 * 2);
          }
          VectorZip(uVar25,1);
          uVar25 = VectorZip(0xffffffffffffffff,1);
          uVar26 = VectorZip(0xffffffffffffffff,1);
          uVar24 = VectorZip(uVar25,1);
          if ((uVar10 & 4) != 0) {
            *puVar6 = uVar26;
            param_1[5] = 0xffffffffffffffff;
            puVar6 = param_1 + 6;
          }
          if ((uVar10 & 2) != 0) {
            *puVar6 = uVar25;
            puVar6 = puVar6 + 1;
          }
          if ((uVar10 & 1) != 0) {
            *(int *)puVar6 = (int)((ulonglong)uVar24 >> 0x20);
            puVar6 = (undefined8 *)((int)puVar6 + 4);
          }
        }
        param_1 = (undefined8 *)((int)puVar6 + param_5 * -4 + param_2 * 4);
        param_3 = (undefined1 (*) [16])((int)param_3 + param_5 * -2 + param_4 * 2);
        bVar15 = 0 < iVar5;
        iVar5 = iVar5 + -1;
      } while (bVar15);
      return in_q0._0_4_;
    }
    do {
      auVar20 = in_q0;
      if ((param_5 & 8) != 0) {
        auVar17 = *param_3;
        param_3 = param_3 + 1;
        uVar25 = VectorShiftNarrowRight(auVar17,8);
        uVar24 = VectorShiftNarrowRight(auVar17,3);
        auVar20 = VectorShiftLeftInsert(auVar17,auVar17,5);
        VectorShiftRightInsert(uVar25,uVar25,5);
        VectorShiftRightInsert(uVar24,uVar24,6);
        VectorShiftNarrowRight(auVar20,2);
        puVar1 = (undefined1 *)0x3d8;
        puVar2 = (undefined1 *)0x3e0;
        puVar3 = (undefined1 *)0x3e8;
        puVar4 = (undefined1 *)0x3f0;
        lVar16 = 8;
        puVar6 = param_1;
        while( true ) {
          *(undefined1 *)puVar6 = *puVar1;
          *(undefined1 *)((int)puVar6 + 1) = *puVar2;
          *(undefined1 *)((int)puVar6 + 2) = *puVar3;
          *(undefined1 *)((int)puVar6 + 3) = *puVar4;
          puVar6 = (undefined8 *)((int)puVar6 + 4);
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        param_1 = param_1 + 4;
      }
      if ((param_5 & 7) != 0) {
        if ((param_5 & 4) != 0) {
          auVar20._8_8_ = *(undefined8 *)*param_3;
          param_3 = (undefined1 (*) [16])(*param_3 + 8);
        }
        if ((param_5 & 2) != 0) {
          auVar21._0_10_ = auVar20._0_10_;
          auVar21._10_2_ = *(undefined2 *)*param_3;
          register0x0000030c = auVar20._6_10_;
          auVar22._0_8_ = auVar20._0_8_;
          auVar22._8_2_ = *(undefined2 *)(*param_3 + 2);
          register0x0000030a = auVar21._8_8_;
          param_3 = (undefined1 (*) [16])(*param_3 + 4);
          auVar20 = auVar22;
        }
        if ((param_5 & 1) != 0) {
          auVar23 = auVar20._4_12_;
          auVar20._12_2_ = *(undefined2 *)*param_3;
          register0x0000030e = auVar23;
          param_3 = (undefined1 (*) [16])(*param_3 + 2);
        }
        uVar25 = VectorShiftNarrowRight(auVar20,8);
        uVar24 = VectorShiftNarrowRight(auVar20,3);
        auVar20 = VectorShiftLeftInsert(auVar20,auVar20,5);
        uVar25 = VectorShiftRightInsert(uVar25,uVar25,5);
        VectorShiftRightInsert(uVar24,uVar24,6);
        VectorShiftNarrowRight(auVar20,2);
        VectorZip(uVar25,1);
        uVar25 = VectorZip(0xffffffffffffffff,1);
        uVar26 = VectorZip(0xffffffffffffffff,1);
        uVar24 = VectorZip(uVar25,1);
        if ((param_5 & 4) != 0) {
          *param_1 = uVar26;
          param_1[1] = 0xffffffffffffffff;
          param_1 = param_1 + 2;
        }
        if ((param_5 & 2) != 0) {
          *param_1 = uVar25;
          param_1 = param_1 + 1;
        }
        if ((param_5 & 1) != 0) {
          *(int *)param_1 = (int)((ulonglong)uVar24 >> 0x20);
          param_1 = (undefined8 *)((int)param_1 + 4);
        }
      }
      param_1 = (undefined8 *)((int)param_1 + param_5 * -4 + param_2 * 4);
      param_3 = (undefined1 (*) [16])((int)param_3 + param_5 * -2 + param_4 * 2);
      bVar15 = 0 < iVar5;
      iVar5 = iVar5 + -1;
      in_q0 = auVar20;
    } while (bVar15);
  }
  return in_q0._0_4_;
}

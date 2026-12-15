// 功能：功能未能确认；可见对 FT_Atan2、FT_Angle_Diff 的调用。
// rea decompile_all
// name: FUN_00119fc4
// address: 0x119fc4
// body: available
// range: 0x119fc4-0x11a74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119fc4(long *param_1,long *param_2,long *param_3,long *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  long *plVar5;
  bool bVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  undefined8 local_2c8;
  long local_2b0;
  long local_2a8;
  long local_2a0;
  long local_298;
  long local_290;
  long local_288;
  long local_280;
  long local_278;
  long local_270;
  long local_268;
  long local_260;
  long local_258;
  long local_250;
  long local_248;
  long local_240;
  long local_238;
  long local_230;
  long local_228;
  long local_220;
  long local_218;
  long alStack_50 [10];
  
  if ((((2 < (param_1[2] - *param_2) + 1U) || (2 < (param_1[3] - param_2[1]) + 1U)) ||
      (2 < (*param_2 - *param_3) + 1U)) ||
     (((2 < (param_2[1] - param_3[1]) + 1U || (2 < (*param_3 - *param_4) + 1U)) ||
      (2 < (param_3[1] - param_4[1]) + 1U)))) {
    local_230 = *param_2;
    local_228 = param_2[1];
    local_220 = param_1[2];
    local_218 = param_1[3];
    bVar6 = true;
    local_250 = *param_4;
    local_248 = param_4[1];
    local_240 = *param_3;
    local_238 = param_3[1];
    plVar26 = &local_250;
    do {
      lVar25 = *param_1;
      lVar7 = lVar25;
      if (plVar26 < alStack_50) {
        lVar9 = plVar26[2];
        lVar21 = plVar26[3];
        lVar10 = plVar26[4];
        lVar14 = plVar26[5];
        lVar11 = plVar26[6];
        lVar13 = plVar26[7];
        lVar19 = lVar21 - lVar14;
        lVar17 = *plVar26;
        lVar20 = lVar9 - lVar10;
        lVar23 = lVar17 - lVar9;
        lVar18 = plVar26[1];
        lVar25 = lVar10 - lVar11;
        lVar16 = lVar14 - lVar13;
        lVar24 = lVar18 - lVar21;
        bVar1 = 2 < lVar20 + 1U;
        bVar3 = 2 < lVar19 + 1U;
        bVar2 = lVar23 + 1U < 3;
        bVar4 = lVar24 + 1U < 3;
        if (lVar25 + 1U < 3 && lVar16 + 1U < 3) {
          if (bVar1 || bVar3) {
            lVar25 = lVar20;
            lVar16 = lVar19;
            if (bVar2 && bVar4) goto LAB_0011a190;
            lVar25 = FT_Atan2(lVar20,lVar19);
            lVar7 = FT_Atan2(lVar23,lVar24);
          }
          else {
            if (!bVar2 || !bVar4) {
              lVar25 = lVar23;
              lVar16 = lVar24;
LAB_0011a190:
              lVar7 = FT_Atan2(lVar25,lVar16);
            }
            lVar25 = lVar7;
          }
          lVar16 = lVar25;
        }
        else if (bVar1 || bVar3) {
          if (bVar2 && bVar4) {
            lVar16 = FT_Atan2();
            lVar25 = FT_Atan2(lVar20,lVar19);
            lVar7 = lVar25;
          }
          else {
            lVar16 = FT_Atan2();
            lVar25 = FT_Atan2(lVar20,lVar19);
            lVar7 = FT_Atan2(lVar23,lVar24);
          }
        }
        else {
          if (bVar2 && bVar4) goto LAB_0011a190;
          lVar16 = FT_Atan2();
          lVar7 = FT_Atan2(lVar23,lVar24);
          lVar25 = FT_Angle_Diff(lVar16,lVar7);
          lVar25 = lVar25 / 2 + lVar16;
        }
        lVar20 = FT_Angle_Diff(lVar16,lVar25);
        lVar23 = FT_Angle_Diff(lVar25,lVar7);
        lVar19 = -lVar20;
        if (-1 < lVar20) {
          lVar19 = lVar20;
        }
        lVar20 = -lVar23;
        if (-1 < lVar23) {
          lVar20 = lVar23;
        }
        if (lVar19 < 0x168000 && lVar20 < 0x168000) goto LAB_0011a39c;
        if ((char)param_1[5] != '\0') {
          *param_1 = lVar16;
        }
        plVar26[0xc] = lVar11;
        plVar22 = plVar26 + 6;
        lVar25 = (lVar9 + lVar17) / 2;
        plVar26[0xd] = lVar13;
        lVar7 = (lVar10 + lVar11) / 2;
        lVar16 = (lVar10 + lVar9) / 2;
        plVar26[2] = lVar25;
        plVar26[10] = lVar7;
        lVar25 = (lVar25 + lVar16) / 2;
        lVar7 = (lVar7 + lVar16) / 2;
        plVar26[4] = lVar25;
        plVar26[8] = lVar7;
        *plVar22 = (lVar25 + lVar7) / 2;
        lVar25 = (lVar21 + lVar18) / 2;
        lVar7 = (lVar14 + lVar13) / 2;
        lVar16 = (lVar14 + lVar21) / 2;
        plVar26[3] = lVar25;
        plVar26[0xb] = lVar7;
        lVar25 = (lVar25 + lVar16) / 2;
        lVar7 = (lVar7 + lVar16) / 2;
        plVar26[5] = lVar25;
        plVar26[9] = lVar7;
        plVar26[7] = (lVar25 + lVar7) / 2;
      }
      else {
        lVar16 = lVar25;
LAB_0011a39c:
        if (bVar6) {
          if ((char)param_1[5] == '\0') {
            param_1[1] = lVar16;
            uVar8 = FUN_00119740(param_1,0);
          }
          else {
            uVar8 = FUN_001199ec(param_1,lVar16,0);
          }
LAB_0011a3bc:
          if ((int)uVar8 != 0) {
            return uVar8;
          }
        }
        else {
          lVar10 = FT_Angle_Diff(*param_1,lVar16);
          lVar9 = -lVar10;
          if (-1 < lVar10) {
            lVar9 = lVar10;
          }
          if (0x5a000 < lVar9) {
            lVar9 = plVar26[6];
            lVar10 = plVar26[7];
            param_1[1] = lVar16;
            param_1[2] = lVar9;
            param_1[3] = lVar10;
            *(undefined4 *)(param_1 + 0xb) = 0;
            uVar8 = FUN_00119740(param_1,0);
            *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)((long)param_1 + 0x5c);
            goto LAB_0011a3bc;
          }
        }
        lVar9 = FT_Angle_Diff(lVar16,lVar25);
        lVar10 = FT_Angle_Diff(lVar25,lVar7);
        lVar11 = FT_Angle_Diff(lVar16,lVar25);
        lVar16 = lVar11 / 2 + lVar16;
        lVar11 = FT_Angle_Diff(lVar25,lVar7);
        lVar21 = param_1[0xd];
        uVar8 = FT_Cos(lVar9 / 2);
        uVar8 = FT_DivFix(lVar21,uVar8);
        lVar9 = param_1[0xd];
        uVar12 = FT_Cos(lVar10 / 2);
        uVar12 = FT_DivFix(lVar9,uVar12);
        if ((char)param_1[10] == '\0') {
          local_2c8 = 0;
        }
        else {
          local_2c8 = FT_Atan2(*plVar26 - plVar26[6],plVar26[1] - plVar26[7]);
        }
        plVar22 = param_1 + 0xe;
        lVar9 = lVar16 + 0x5a0000;
        do {
          FT_Vector_From_Polar(&local_2b0,uVar8,lVar9);
          local_2b0 = local_2b0 + plVar26[4];
          local_2a8 = local_2a8 + plVar26[5];
          FT_Vector_From_Polar(&local_2a0,uVar12,((lVar11 / 2 + lVar25) - lVar16) + lVar9);
          local_2a0 = local_2a0 + plVar26[2];
          local_298 = local_298 + plVar26[3];
          FT_Vector_From_Polar(&local_290,param_1[0xd],(lVar7 - lVar16) + lVar9);
          lVar10 = *plVar26;
          local_290 = lVar10 + local_290;
          lVar21 = plVar26[1];
          local_288 = lVar21 + local_288;
          if ((char)param_1[10] == '\0') {
LAB_0011a738:
            uVar15 = FUN_00118fac(plVar22,&local_2b0,&local_2a0,&local_290);
          }
          else {
            plVar5 = (long *)(plVar22[1] + (ulong)((int)*plVar22 - 1) * 0x10);
            local_280 = *plVar5;
            local_278 = plVar5[1];
            lVar13 = FT_Atan2(local_290 - local_280,local_288 - local_278);
            lVar17 = FT_Angle_Diff(local_2c8,lVar13);
            lVar14 = -lVar17;
            if (-1 < lVar17) {
              lVar14 = lVar17;
            }
            if (lVar14 < 0x5a0001) goto LAB_0011a738;
            lVar14 = FT_Atan2(plVar26[6] - local_280,plVar26[7] - local_278);
            lVar10 = FT_Atan2(lVar10 - local_290,lVar21 - local_288);
            local_270 = local_290 - local_280;
            local_268 = local_288 - local_278;
            uVar15 = FT_Vector_Length(&local_270);
            lVar21 = FT_Sin(lVar13 - lVar10);
            lVar13 = FT_Sin(lVar14 - lVar10);
            lVar10 = -lVar13;
            if (-1 < lVar13) {
              lVar10 = lVar13;
            }
            lVar13 = -lVar21;
            if (-1 < lVar21) {
              lVar13 = lVar21;
            }
            uVar15 = FT_MulDiv(uVar15,lVar13,lVar10);
            FT_Vector_From_Polar(&local_260,uVar15,lVar14);
            *(undefined1 *)(plVar22 + 3) = 0;
            local_260 = local_260 + local_280;
            local_258 = local_258 + local_278;
            uVar15 = FUN_00119254(plVar22,&local_260,0);
            if ((int)uVar15 != 0) {
              return uVar15;
            }
            uVar15 = FUN_00119254(plVar22,&local_290,0);
            if ((int)uVar15 != 0) {
              return uVar15;
            }
            uVar15 = FUN_00118fac(plVar22,&local_2a0,&local_2b0,&local_280);
            if ((int)uVar15 != 0) {
              return uVar15;
            }
            uVar15 = FUN_00119254(plVar22,&local_290,0);
          }
          if ((int)uVar15 != 0) {
            return uVar15;
          }
          plVar22 = plVar22 + 6;
          lVar9 = lVar9 + -0xb40000;
        } while (plVar22 != param_1 + 0x1a);
        plVar22 = plVar26 + -6;
        *param_1 = lVar7;
        bVar6 = false;
      }
      plVar26 = plVar22;
    } while (&local_250 <= plVar22);
  }
  lVar25 = param_4[1];
  param_1[2] = *param_4;
  param_1[3] = lVar25;
  return 0;
}


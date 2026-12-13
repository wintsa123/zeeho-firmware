// 功能：功能未能确认；可见对 FT_Atan2、FT_Angle_Diff 的调用。
// rea decompile_all
// name: FUN_00119ae4
// address: 0x119ae4
// body: available
// range: 0x119ae4-0x119fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119ae4(long *param_1,undefined8 *param_2,long *param_3)

{
  bool bVar1;
  bool bVar2;
  long *plVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  undefined8 uVar20;
  long lVar21;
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
  long lStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  long local_200;
  long lStack_1f8;
  long alStack_40 [8];
  
  local_210 = *param_2;
  uStack_208 = param_2[1];
  local_200 = param_1[2];
  lStack_1f8 = param_1[3];
  bVar4 = true;
  local_220 = *param_3;
  lStack_218 = param_3[1];
  plVar19 = &local_220;
  do {
    lVar21 = *param_1;
    lVar6 = lVar21;
    if (plVar19 < alStack_40) {
      lVar8 = plVar19[2];
      lVar11 = plVar19[3];
      lVar16 = plVar19[4];
      lVar9 = plVar19[5];
      lVar13 = *plVar19;
      lVar10 = plVar19[1];
      lVar5 = lVar8 - lVar16;
      lVar14 = lVar11 - lVar9;
      lVar18 = lVar13 - lVar8;
      lVar15 = lVar10 - lVar11;
      bVar1 = 2 < lVar5 + 1U;
      bVar2 = 2 < lVar14 + 1U;
      if ((lVar18 + 1U < 3) && (lVar15 + 1U < 3)) {
        if (bVar1 || bVar2) goto LAB_00119bbc;
      }
      else if (!bVar1 && !bVar2) {
        lVar5 = lVar18;
        lVar14 = lVar15;
LAB_00119bbc:
        lVar21 = FT_Atan2(lVar5,lVar14);
        lVar6 = lVar21;
      }
      else {
        lVar6 = FT_Atan2();
        lVar21 = FT_Atan2(lVar18,lVar15);
      }
      lVar14 = FT_Angle_Diff(lVar6,lVar21);
      lVar5 = -lVar14;
      if (-1 < lVar14) {
        lVar5 = lVar14;
      }
      if (lVar5 < 0x1e0000) goto LAB_00119c8c;
      if ((char)param_1[5] != '\0') {
        *param_1 = lVar6;
      }
      plVar19[8] = lVar16;
      plVar19[9] = lVar9;
      lVar6 = (lVar8 + lVar16) / 2;
      lVar21 = (lVar8 + lVar13) / 2;
      lVar8 = (lVar11 + lVar9) / 2;
      lVar16 = (lVar11 + lVar10) / 2;
      plVar19[6] = lVar6;
      plVar19[7] = lVar8;
      plVar19[2] = lVar21;
      plVar19[3] = lVar16;
      plVar19[4] = (lVar6 + lVar21) / 2;
      plVar19[5] = (lVar8 + lVar16) / 2;
      plVar19 = plVar19 + 4;
    }
    else {
LAB_00119c8c:
      if (bVar4) {
        if ((char)param_1[5] == '\0') {
          param_1[1] = lVar6;
          uVar7 = FUN_00119740(param_1,0);
        }
        else {
          uVar7 = FUN_001199ec(param_1,lVar6,0);
        }
LAB_00119cac:
        if ((int)uVar7 != 0) {
          return uVar7;
        }
      }
      else {
        lVar16 = FT_Angle_Diff(*param_1,lVar6);
        lVar8 = -lVar16;
        if (-1 < lVar16) {
          lVar8 = lVar16;
        }
        if (0x78000 < lVar8) {
          lVar8 = plVar19[4];
          lVar16 = plVar19[5];
          param_1[1] = lVar6;
          param_1[2] = lVar8;
          param_1[3] = lVar16;
          *(undefined4 *)(param_1 + 0xb) = 0;
          uVar7 = FUN_00119740(param_1,0);
          *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)((long)param_1 + 0x5c);
          goto LAB_00119cac;
        }
      }
      lVar8 = FT_Angle_Diff(lVar6,lVar21);
      lVar16 = param_1[0xd];
      lVar6 = lVar8 / 2 + lVar6;
      uVar7 = FT_Cos();
      uVar7 = FT_DivFix(lVar16,uVar7);
      if ((char)param_1[10] == '\0') {
        uVar20 = 0;
      }
      else {
        uVar20 = FT_Atan2(*plVar19 - plVar19[4],plVar19[1] - plVar19[5]);
      }
      plVar17 = param_1 + 0xe;
      lVar8 = lVar6 + 0x5a0000;
      do {
        FT_Vector_From_Polar(&local_270,uVar7,lVar8);
        local_270 = local_270 + plVar19[2];
        local_268 = local_268 + plVar19[3];
        FT_Vector_From_Polar(&local_260,param_1[0xd],(lVar21 - lVar6) + lVar8);
        lVar16 = *plVar19;
        lVar13 = plVar19[1];
        local_260 = lVar16 + local_260;
        local_258 = lVar13 + local_258;
        if ((char)param_1[10] == '\0') {
LAB_00119fa4:
          uVar12 = FUN_001197b4(plVar17,&local_270,&local_260);
        }
        else {
          plVar3 = (long *)(plVar17[1] + (ulong)((int)*plVar17 - 1) * 0x10);
          local_250 = *plVar3;
          local_248 = plVar3[1];
          lVar9 = FT_Atan2(local_260 - local_250,local_258 - local_248);
          lVar10 = FT_Angle_Diff(uVar20,lVar9);
          lVar11 = -lVar10;
          if (-1 < lVar10) {
            lVar11 = lVar10;
          }
          if (lVar11 < 0x5a0001) goto LAB_00119fa4;
          lVar11 = FT_Atan2(plVar19[4] - local_250,plVar19[5] - local_248);
          lVar16 = FT_Atan2(lVar16 - local_260,lVar13 - local_258);
          local_240 = local_260 - local_250;
          local_238 = local_258 - local_248;
          uVar12 = FT_Vector_Length(&local_240);
          lVar13 = FT_Sin(lVar9 - lVar16);
          lVar9 = FT_Sin(lVar11 - lVar16);
          lVar16 = -lVar9;
          if (-1 < lVar9) {
            lVar16 = lVar9;
          }
          lVar9 = -lVar13;
          if (-1 < lVar13) {
            lVar9 = lVar13;
          }
          uVar12 = FT_MulDiv(uVar12,lVar9,lVar16);
          FT_Vector_From_Polar(&local_230,uVar12,lVar11);
          *(undefined1 *)(plVar17 + 3) = 0;
          local_230 = local_230 + local_250;
          local_228 = local_228 + local_248;
          uVar12 = FUN_00119254(plVar17,&local_230,0);
          if ((int)uVar12 != 0) {
            return uVar12;
          }
          uVar12 = FUN_00119254(plVar17,&local_260,0);
          if ((int)uVar12 != 0) {
            return uVar12;
          }
          uVar12 = FUN_001197b4(plVar17,&local_270,&local_250);
          if ((int)uVar12 != 0) {
            return uVar12;
          }
          uVar12 = FUN_00119254(plVar17,&local_260,0);
        }
        if ((int)uVar12 != 0) {
          return uVar12;
        }
        plVar17 = plVar17 + 6;
        lVar8 = lVar8 + -0xb40000;
      } while (plVar17 != param_1 + 0x1a);
      plVar19 = plVar19 + -4;
      *param_1 = lVar21;
      bVar4 = false;
    }
    if (plVar19 < &local_220) {
      lVar6 = param_3[1];
      param_1[2] = *param_3;
      param_1[3] = lVar6;
      return 0;
    }
  } while( true );
}


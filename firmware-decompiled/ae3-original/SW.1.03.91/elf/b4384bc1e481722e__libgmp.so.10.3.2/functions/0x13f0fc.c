// 功能：功能未能确认；可见对 __gmpn_sbpi1_divappr_q、__gmpn_dcpi1_divappr_q_n 的调用。
// rea decompile_all
// name: __gmpn_dcpi1_divappr_q
// address: 0x13f0fc
// body: available
// range: 0x13f0fc-0x13f5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_dcpi1_divappr_q
               (long param_1,long param_2,long param_3,long *param_4,long param_5,ulong *param_6)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  undefined1 auStack_120 [128];
  
  lVar23 = param_3 - param_5;
  lVar21 = lVar23 + 1;
  param_2 = param_2 + param_3 * 8;
  if (lVar23 < param_5) {
    uVar11 = lVar21 * 8 + 0x1eU & 0xfffffffffffffff0;
    lVar22 = -uVar11;
    param_2 = param_2 + lVar23 * -0x10 + -0x10;
    if (lVar23 < 0xb8) {
      lVar25 = __gmpn_sbpi1_divappr_q
                         (auStack_120 + lVar22 + 0x80,param_2,lVar21 * 2,
                          param_4 + param_5 + (-1 - lVar23),lVar21,*param_6);
    }
    else {
      lVar25 = __gmpn_dcpi1_divappr_q_n
                         (auStack_120 + lVar22 + 0x80,param_2,param_4 + param_5 + (-1 - lVar23),
                          lVar21,param_6,auStack_120 + uVar11 * -2 + 0x80);
    }
    __gmpn_copyi(param_1,auStack_120 + lVar22 + 0x88,lVar23);
  }
  else {
    do {
      lVar21 = lVar21 - param_5;
    } while (param_5 < lVar21);
    lVar8 = lVar23 * 8 + lVar21 * -8;
    lVar22 = param_2 + lVar21 * -8;
    plVar24 = (long *)(param_1 + lVar8);
    lVar6 = -(param_5 * 8 + 0x1eU & 0xfffffffffffffff0);
    if (lVar21 == 1) {
      lVar25 = lVar22 + param_5 * -8 + 8;
      lVar18 = param_5;
      do {
        lVar18 = lVar18 + -1;
        if (lVar18 < 0) goto LAB_0013f1a8;
        uVar11 = *(ulong *)(lVar22 + param_5 * -8 + lVar18 * 8 + 8);
      } while (uVar11 == param_4[lVar18]);
      if (uVar11 < (ulong)param_4[lVar18]) {
        lVar25 = 0;
      }
      else {
LAB_0013f1a8:
        __gmpn_sub_n(lVar25,lVar25,param_4,param_5);
        lVar25 = 1;
      }
      uVar11 = param_4[param_5 + -2];
      uVar1 = param_4[param_5 + -1];
      uVar9 = *(ulong *)(param_2 + -8);
      uVar10 = *(ulong *)(lVar22 + -8);
      if ((uVar9 == uVar1) && (uVar10 == uVar11)) {
        __gmpn_submul_1(lVar22 + param_5 * -8,param_4,param_5,0xffffffffffffffff);
        lVar18 = -1;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar9;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *param_6;
        uVar15 = uVar9 * *param_6;
        uVar19 = SUB168(auVar2 * auVar4,8) + uVar9 + (ulong)CARRY8(uVar15,uVar10);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar11;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar19;
        uVar9 = *(ulong *)(lVar22 + -0x10) - uVar11;
        uVar20 = uVar9 - uVar11 * uVar19;
        uVar17 = ((uVar10 - uVar1 * uVar19) - (uVar1 + (*(ulong *)(lVar22 + -0x10) < uVar11))) -
                 (SUB168(auVar3 * auVar5,8) + (ulong)(uVar9 < uVar11 * uVar19));
        uVar10 = (ulong)(uVar15 + uVar10 <= uVar17);
        uVar9 = -uVar10;
        lVar18 = (uVar19 + 1) - uVar10;
        uVar15 = uVar11 & uVar9;
        uVar10 = uVar20 + uVar15;
        uVar9 = uVar17 + (uVar1 & uVar9) + (ulong)CARRY8(uVar20,uVar15);
        if ((uVar1 <= uVar9) && (uVar1 < uVar9 || uVar11 <= uVar10)) {
          bVar7 = uVar10 < uVar11;
          uVar10 = uVar10 - uVar11;
          uVar9 = uVar9 - (uVar1 + bVar7);
          lVar18 = lVar18 + 1;
        }
        if (param_5 < 3) {
          *(ulong *)(lVar22 + -0x10) = uVar10;
        }
        else {
          lVar12 = lVar22 + param_5 * -8;
          uVar11 = __gmpn_submul_1(lVar12,param_4,param_5 + -2,lVar18);
          *(ulong *)(lVar22 + -0x10) = uVar10 - uVar11;
          uVar20 = uVar9 - (uVar10 < uVar11);
          bVar7 = uVar9 < (uVar10 < uVar11);
          uVar9 = uVar20;
          if (bVar7) {
            lVar12 = __gmpn_add_n(lVar12,lVar12,param_4,param_5 + -1);
            bVar7 = lVar18 == 0;
            uVar9 = lVar12 + uVar1 + uVar20;
            lVar18 = lVar18 + -1;
            lVar25 = lVar25 - (ulong)bVar7;
          }
        }
        *(ulong *)(lVar22 + -8) = uVar9;
      }
      *(long *)(param_1 + lVar8) = lVar18;
    }
    else {
      if (lVar21 == 2) {
        lVar25 = __gmpn_divrem_2(plVar24,0,lVar22 + -0x10,4,param_4 + param_5 + -2);
      }
      else {
        lVar25 = lVar22 + lVar21 * -8;
        if (lVar21 < 0x33) {
          lVar25 = __gmpn_sbpi1_div_qr(plVar24,lVar25,lVar21 * 2,param_4 + (param_5 - lVar21),lVar21
                                       ,*param_6);
        }
        else {
          lVar25 = __gmpn_dcpi1_div_qr_n
                             (plVar24,lVar25,param_4 + (param_5 - lVar21),lVar21,param_6,
                              auStack_120 + lVar6 + 0x80);
        }
      }
      if (param_5 != lVar21) {
        if (param_5 - lVar21 < lVar21) {
          plVar13 = plVar24;
          lVar8 = lVar21;
          plVar16 = param_4;
          lVar18 = param_5 - lVar21;
        }
        else {
          lVar8 = param_5 - lVar21;
          plVar13 = param_4;
          plVar16 = plVar24;
          lVar18 = lVar21;
        }
        __gmpn_mul(auStack_120 + lVar6 + 0x80,plVar13,lVar8,plVar16,lVar18);
        lVar18 = lVar22 + param_5 * -8;
        lVar8 = __gmpn_sub_n(lVar18,lVar18,auStack_120 + lVar6 + 0x80,param_5);
        if (lVar25 != 0) {
          lVar12 = lVar22 + (lVar21 - param_5) * 8;
          lVar12 = __gmpn_sub_n(lVar12,lVar12,param_4,param_5 - lVar21);
          lVar8 = lVar8 + lVar12;
        }
        for (; lVar8 != 0; lVar8 = lVar8 - lVar12) {
          lVar12 = *plVar24;
          *plVar24 = lVar12 + -1;
          if (lVar12 == 0) {
            lVar12 = 1;
            do {
              if (lVar21 <= lVar12) {
                lVar12 = 1;
                goto LAB_0013f470;
              }
              lVar14 = plVar24[lVar12];
              plVar24[lVar12] = lVar14 + -1;
              lVar12 = lVar12 + 1;
            } while (lVar14 == 0);
          }
          lVar12 = 0;
LAB_0013f470:
          lVar25 = lVar25 - lVar12;
          lVar12 = __gmpn_add_n(lVar18,lVar18,param_4,param_5);
        }
      }
    }
    for (lVar21 = (lVar23 - lVar21) + 1; param_5 < lVar21; lVar21 = lVar21 - param_5) {
      plVar24 = plVar24 + -param_5;
      lVar22 = lVar22 + param_5 * -8;
      __gmpn_dcpi1_div_qr_n
                (plVar24,lVar22 + param_5 * -8,param_4,param_5,param_6,auStack_120 + lVar6 + 0x80);
    }
    lVar23 = *plVar24;
    plVar13 = plVar24 + -(lVar21 + -1);
    __gmpn_dcpi1_divappr_q_n
              (plVar13,lVar22 + param_5 * -0x10,param_4,param_5,param_6,auStack_120 + lVar6 + 0x80);
    __gmpn_copyi(plVar13,plVar13 + 1,lVar21 + -1);
    *plVar24 = lVar23;
  }
  return lVar25;
}


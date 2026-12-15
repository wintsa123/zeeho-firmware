// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpn_dcpi1_div_qr
// address: 0x13e9ac
// body: available
// range: 0x13e9ac-0x13ef2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_dcpi1_div_qr(long *param_1,long param_2,long param_3,long *param_4,long param_5,
                        ulong *param_6)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  undefined1 auStack_130 [128];
  long local_8;
  
  uVar24 = param_5 * 8;
  local_8 = 0;
  if (uVar24 < 0x7f01) {
    puVar7 = auStack_130 + (0x80 - (uVar24 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar7 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8,uVar24);
  }
  lVar23 = param_3 - param_5;
  param_2 = param_2 + param_3 * 8;
  if (param_5 < lVar23) {
    lVar20 = lVar23;
    do {
      lVar20 = lVar20 - param_5;
    } while (param_5 < lVar20);
    plVar12 = param_1 + (lVar23 - lVar20);
    lVar21 = param_2 + lVar20 * -8;
    if (lVar20 == 1) {
      lVar22 = lVar21 + param_5 * -8 + 8;
      lVar8 = param_5;
      do {
        lVar8 = lVar8 + -1;
        if (lVar8 < 0) goto LAB_0013ea70;
        uVar24 = *(ulong *)(lVar21 + param_5 * -8 + lVar8 * 8 + 8);
      } while (uVar24 == param_4[lVar8]);
      if (uVar24 < (ulong)param_4[lVar8]) {
        lVar22 = 0;
      }
      else {
LAB_0013ea70:
        __gmpn_sub_n(lVar22,lVar22,param_4,param_5);
        lVar22 = 1;
      }
      uVar24 = param_4[param_5 + -2];
      uVar1 = param_4[param_5 + -1];
      uVar13 = *(ulong *)(param_2 + -8);
      uVar14 = *(ulong *)(lVar21 + -8);
      lVar8 = lVar21 + param_5 * -8;
      if ((uVar13 == uVar1) && (uVar14 == uVar24)) {
        __gmpn_submul_1(lVar8,param_4,param_5,0xffffffffffffffff);
        lVar17 = -1;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar13;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *param_6;
        uVar15 = uVar13 * *param_6;
        uVar18 = SUB168(auVar2 * auVar4,8) + uVar13 + (ulong)CARRY8(uVar15,uVar14);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar24;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar18;
        uVar13 = *(ulong *)(lVar21 + -0x10) - uVar24;
        uVar19 = uVar13 - uVar24 * uVar18;
        uVar13 = ((uVar14 - uVar1 * uVar18) - (uVar1 + (*(ulong *)(lVar21 + -0x10) < uVar24))) -
                 (SUB168(auVar3 * auVar5,8) + (ulong)(uVar13 < uVar24 * uVar18));
        uVar14 = (ulong)(uVar15 + uVar14 <= uVar13);
        uVar15 = -uVar14;
        lVar17 = (uVar18 + 1) - uVar14;
        uVar18 = uVar24 & uVar15;
        uVar14 = uVar19 + uVar18;
        uVar13 = uVar13 + (uVar1 & uVar15) + (ulong)CARRY8(uVar19,uVar18);
        if ((uVar1 <= uVar13) && (uVar1 < uVar13 || uVar24 <= uVar14)) {
          bVar6 = uVar14 < uVar24;
          uVar14 = uVar14 - uVar24;
          uVar13 = uVar13 - (uVar1 + bVar6);
          lVar17 = lVar17 + 1;
        }
        if (param_5 < 3) {
          *(ulong *)(lVar21 + -0x10) = uVar14;
        }
        else {
          uVar24 = __gmpn_submul_1(lVar8,param_4,param_5 + -2,lVar17);
          *(ulong *)(lVar21 + -0x10) = uVar14 - uVar24;
          uVar19 = uVar13 - (uVar14 < uVar24);
          bVar6 = uVar13 < (uVar14 < uVar24);
          uVar13 = uVar19;
          if (bVar6) {
            lVar8 = __gmpn_add_n(lVar8,lVar8,param_4,param_5 + -1);
            bVar6 = lVar17 == 0;
            uVar13 = uVar1 + uVar19 + lVar8;
            lVar17 = lVar17 + -1;
            lVar22 = lVar22 - (ulong)bVar6;
          }
        }
        *(ulong *)(lVar21 + -8) = uVar13;
      }
      param_1[lVar23 + -1] = lVar17;
    }
    else {
      if (lVar20 == 2) {
        lVar22 = __gmpn_divrem_2(plVar12,0,lVar21 + -0x10,4,param_4 + param_5 + -2);
      }
      else {
        lVar22 = lVar21 + lVar20 * -8;
        if (lVar20 < 0x33) {
          lVar22 = __gmpn_sbpi1_div_qr(plVar12,lVar22,lVar20 * 2,param_4 + (param_5 - lVar20),lVar20
                                       ,*param_6);
        }
        else {
          lVar22 = __gmpn_dcpi1_div_qr_n
                             (plVar12,lVar22,param_4 + (param_5 - lVar20),lVar20,param_6,puVar7);
        }
      }
      if (param_5 != lVar20) {
        lVar8 = param_5 - lVar20;
        if (lVar8 < lVar20) {
          plVar10 = plVar12;
          lVar17 = lVar20;
          plVar16 = param_4;
          lVar9 = lVar8;
        }
        else {
          plVar10 = param_4;
          lVar17 = lVar8;
          plVar16 = plVar12;
          lVar9 = lVar20;
        }
        __gmpn_mul(puVar7,plVar10,lVar17,plVar16,lVar9);
        lVar17 = lVar21 + param_5 * -8;
        lVar9 = __gmpn_sub_n(lVar17,lVar17,puVar7,param_5);
        if (lVar22 != 0) {
          lVar11 = lVar21 + (lVar20 - param_5) * 8;
          lVar8 = __gmpn_sub_n(lVar11,lVar11,param_4,lVar8);
          lVar9 = lVar9 + lVar8;
        }
        for (; lVar9 != 0; lVar9 = lVar9 - lVar8) {
          lVar8 = *plVar12;
          *plVar12 = lVar8 + -1;
          if (lVar8 == 0) {
            lVar8 = 1;
            do {
              if (lVar20 <= lVar8) {
                lVar8 = 1;
                goto LAB_0013ed4c;
              }
              lVar11 = plVar12[lVar8];
              plVar12[lVar8] = lVar11 + -1;
              lVar8 = lVar8 + 1;
            } while (lVar11 == 0);
          }
          lVar8 = 0;
LAB_0013ed4c:
          lVar22 = lVar22 - lVar8;
          lVar8 = __gmpn_add_n(lVar17,lVar17,param_4,param_5);
        }
      }
    }
    lVar23 = lVar23 - lVar20;
    lVar21 = lVar21 + param_5 * -0x10;
    do {
      plVar12 = plVar12 + -param_5;
      lVar23 = lVar23 - param_5;
      __gmpn_dcpi1_div_qr_n(plVar12,lVar21,param_4,param_5,param_6,puVar7);
      lVar21 = lVar21 + param_5 * -8;
    } while (0 < lVar23);
  }
  else {
    param_2 = param_2 + lVar23 * -8;
    lVar22 = param_2 + lVar23 * -8;
    if (lVar23 < 0x33) {
      lVar22 = __gmpn_sbpi1_div_qr(param_1,lVar22,lVar23 * 2,param_4 + (param_5 - lVar23),lVar23,
                                   *param_6);
    }
    else {
      lVar22 = __gmpn_dcpi1_div_qr_n
                         (param_1,lVar22,param_4 + (param_5 - lVar23),lVar23,param_6,puVar7);
    }
    if (param_5 != lVar23) {
      lVar20 = param_5 - lVar23;
      if (lVar20 < lVar23) {
        plVar12 = param_1;
        lVar21 = lVar23;
        plVar10 = param_4;
        lVar8 = lVar20;
      }
      else {
        plVar12 = param_4;
        lVar21 = lVar20;
        plVar10 = param_1;
        lVar8 = lVar23;
      }
      lVar17 = param_2 + param_5 * -8;
      __gmpn_mul(puVar7,plVar12,lVar21,plVar10,lVar8);
      lVar21 = __gmpn_sub_n(lVar17,lVar17,puVar7,param_5);
      if (lVar22 != 0) {
        param_2 = param_2 + (lVar23 - param_5) * 8;
        lVar20 = __gmpn_sub_n(param_2,param_2,param_4,lVar20);
        lVar21 = lVar21 + lVar20;
      }
      for (; lVar21 != 0; lVar21 = lVar21 - lVar20) {
        lVar20 = *param_1;
        *param_1 = lVar20 + -1;
        if (lVar20 == 0) {
          lVar20 = 1;
          do {
            if (lVar23 <= lVar20) {
              lVar20 = 1;
              goto LAB_0013eeb4;
            }
            lVar8 = param_1[lVar20];
            param_1[lVar20] = lVar8 + -1;
            lVar20 = lVar20 + 1;
          } while (lVar8 == 0);
        }
        lVar20 = 0;
LAB_0013eeb4:
        lVar22 = lVar22 - lVar20;
        lVar20 = __gmpn_add_n(lVar17,lVar17,param_4,param_5);
      }
    }
  }
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return lVar22;
}


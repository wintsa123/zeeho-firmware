// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_toom_eval_pm1 的调用。
// rea decompile_all
// name: __gmpn_toom53_mul
// address: 0x133920
// body: available
// range: 0x133920-0x13407b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom53_mul(long param_1,long param_2,long param_3,undefined1 *param_4,long param_5,
                      long param_6)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulong uVar14;
  long *plVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  undefined1 *puVar28;
  undefined8 uVar29;
  long lVar30;
  long *plVar31;
  undefined1 *puVar32;
  long lVar33;
  long alStack_8020 [4066];
  undefined1 auStack_110 [16];
  uint local_3c;
  long local_8;
  
  plVar15 = (long *)auStack_110;
  if (param_3 * 3 < param_5 * 5) {
    uVar18 = 3;
    lVar1 = param_5;
  }
  else {
    uVar18 = 5;
    lVar1 = param_3;
  }
  uVar14 = 0;
  if (uVar18 != 0) {
    uVar14 = (lVar1 - 1U) / uVar18;
  }
  local_8 = 0;
  lVar1 = uVar14 + 1;
  param_3 = param_3 + lVar1 * -4;
  lVar2 = uVar14 + 2;
  param_5 = param_5 + lVar1 * -2;
  if ((ulong)(lVar2 * 0x50) < 0x7f01) {
    lVar27 = -(lVar2 * 0x50 + 0x10U);
    plVar15 = (long *)(auStack_110 + lVar27);
    puVar28 = auStack_110 + lVar27 + 0x10;
  }
  else {
    puVar28 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  lVar33 = (uVar14 + 2) * 8;
  puVar3 = puVar28 + lVar33;
  puVar4 = puVar3 + lVar33;
  puVar5 = puVar4 + lVar33;
  puVar6 = puVar5 + lVar33;
  puVar7 = puVar6 + lVar33;
  puVar8 = puVar7 + lVar33;
  puVar9 = puVar8 + lVar33;
  puVar10 = puVar9 + lVar33;
  puVar11 = puVar10 + lVar33;
  lVar33 = lVar33 + -8;
  uVar16 = __gmpn_toom_eval_pm1(puVar28,puVar3,4,param_2,lVar1,param_3,param_1);
  uVar17 = __gmpn_toom_eval_pm2(puVar4,puVar5,4,param_2,lVar1,param_3,param_1);
  local_3c = uVar17 & 1 | uVar16 & 2;
  lVar19 = __gmpn_lshift(puVar6,param_2,lVar1,1);
  lVar20 = __gmpn_add_n(puVar6,puVar6,param_2 + lVar33,lVar1);
  lVar21 = __gmpn_lshift(puVar6,puVar6,lVar1,1);
  lVar27 = param_2 + lVar33 + lVar33;
  lVar22 = lVar1 * 0x10;
  lVar23 = __gmpn_add_n(puVar6,puVar6,lVar27,lVar1);
  lVar24 = __gmpn_lshift(puVar6,puVar6,lVar1,1);
  lVar27 = lVar27 + lVar33;
  lVar25 = __gmpn_add_n(puVar6,puVar6,lVar27,lVar1);
  lVar26 = __gmpn_lshift(puVar6,puVar6,lVar1,1);
  puVar32 = (undefined1 *)(lVar27 + lVar33);
  if ((param_3 != 0) && (lVar27 = __gmpn_add_n(puVar6,puVar6,puVar32,param_3), lVar27 != 0)) {
    lVar27 = param_3;
    do {
      if (lVar1 <= lVar27) {
        lVar27 = 1;
        goto LAB_00133b94;
      }
      lVar30 = *(long *)(puVar6 + lVar27 * 8);
      *(long *)(puVar6 + lVar27 * 8) = lVar30 + 1;
      lVar27 = lVar27 + 1;
    } while (lVar30 + 1 == 0);
  }
  lVar27 = 0;
LAB_00133b94:
  *(long *)(puVar6 + lVar33) =
       (lVar24 + lVar25 + (lVar21 + lVar23 + (lVar19 + lVar20) * 2) * 2) * 2 + lVar26 + lVar27;
  puVar12 = param_4 + lVar22;
  if (param_5 == 0) {
    lVar27 = 0;
  }
  else {
    lVar27 = __gmpn_add_n(puVar7,param_4,puVar12,param_5);
    if (lVar27 == 0) {
      lVar27 = param_5;
    }
    else {
      lVar19 = param_5;
      do {
        if (lVar1 <= lVar19) {
          lVar27 = 1;
          goto LAB_00133c58;
        }
        lVar20 = *(long *)(param_4 + lVar19 * 8);
        *(long *)(puVar7 + lVar19 * 8) = lVar20 + 1;
        lVar27 = lVar19 + 1;
        lVar19 = lVar19 + 1;
      } while (lVar20 + 1 == 0);
    }
  }
  if (puVar7 == param_4) {
    *(undefined8 *)(puVar7 + lVar33) = 0;
LAB_00133bf4:
    lVar27 = lVar1;
    do {
      lVar19 = lVar27 + -1;
      if (lVar27 == 0) goto LAB_00133c08;
      uVar18 = *(ulong *)(param_4 + lVar33 + lVar19 * 8);
      lVar27 = lVar19;
    } while (*(ulong *)(puVar7 + lVar19 * 8) == uVar18);
    if (*(ulong *)(puVar7 + lVar19 * 8) < uVar18) {
      __gmpn_sub_n(puVar8,param_4 + lVar33,puVar7,lVar1);
      *(undefined8 *)(puVar8 + lVar33) = 0;
      local_3c = local_3c ^ 2;
      goto LAB_00133cc4;
    }
LAB_00133c08:
    lVar27 = 0;
  }
  else {
    for (; lVar27 < lVar1; lVar27 = lVar27 + 1) {
      *(undefined8 *)(puVar7 + lVar27 * 8) = *(undefined8 *)(param_4 + lVar27 * 8);
    }
    lVar27 = 0;
LAB_00133c58:
    *(long *)(puVar7 + lVar33) = lVar27;
    if (lVar27 == 0) goto LAB_00133bf4;
  }
  lVar19 = __gmpn_sub_n(puVar8,puVar7,param_4 + lVar33,lVar1);
  *(long *)(puVar8 + lVar33) = lVar27 - lVar19;
LAB_00133cc4:
  puVar13 = param_4 + lVar33;
  lVar27 = __gmpn_add_n(puVar7,puVar7,puVar13,lVar1);
  *(long *)(puVar7 + lVar33) = *(long *)(puVar7 + lVar33) + lVar27;
  uVar18 = __gmpn_lshift(param_1,puVar12,param_5,2);
  if (param_5 == 0) {
    lVar27 = 0;
  }
  else {
    lVar27 = __gmpn_add_n(puVar9,param_4,param_1,param_5);
    if (lVar27 == 0) {
      lVar27 = param_5;
    }
    else {
      lVar19 = param_5;
      do {
        if (lVar1 <= lVar19) {
          uVar29 = 1;
          goto LAB_00133d58;
        }
        lVar20 = *(long *)(param_4 + lVar19 * 8);
        *(long *)(puVar9 + lVar19 * 8) = lVar20 + 1;
        lVar27 = lVar19 + 1;
        lVar19 = lVar19 + 1;
      } while (lVar20 + 1 == 0);
    }
  }
  if (puVar9 != param_4) {
    for (; lVar27 < lVar1; lVar27 = lVar27 + 1) {
      *(undefined8 *)(puVar9 + lVar27 * 8) = *(undefined8 *)(param_4 + lVar27 * 8);
    }
  }
  uVar29 = 0;
LAB_00133d58:
  lVar19 = param_5 * 8;
  *(undefined8 *)(puVar9 + lVar33) = uVar29;
  plVar31 = (long *)(puVar9 + lVar19);
  lVar27 = *(long *)(puVar9 + lVar19);
  *(ulong *)(puVar9 + lVar19) = uVar18 + lVar27;
  if (uVar18 + lVar27 < uVar18) {
    do {
      plVar31 = plVar31 + 1;
      lVar27 = *plVar31;
      *plVar31 = lVar27 + 1;
    } while (lVar27 + 1 == 0);
  }
  uVar29 = __gmpn_lshift(param_1,puVar13,lVar1,1);
  *(undefined8 *)(param_1 + lVar33) = uVar29;
  lVar27 = lVar2;
  do {
    lVar19 = lVar27 + -1;
    if (lVar27 == 0) goto LAB_00133db4;
    uVar18 = *(ulong *)(param_1 + lVar19 * 8);
    lVar27 = lVar19;
  } while (*(ulong *)(puVar9 + lVar19 * 8) == uVar18);
  if (*(ulong *)(puVar9 + lVar19 * 8) < uVar18) {
    __gmpn_sub_n(puVar10,param_1,puVar9,lVar2);
    local_3c = local_3c ^ 1;
  }
  else {
LAB_00133db4:
    __gmpn_sub_n(puVar10,puVar9,param_1,lVar2);
  }
  __gmpn_add_n(puVar9,puVar9,param_1,lVar2);
  lVar27 = __gmpn_lshift(puVar11,param_4,lVar1,1);
  lVar19 = __gmpn_add_n(puVar11,puVar11,puVar13,lVar1);
  lVar20 = __gmpn_lshift(puVar11,puVar11,lVar1,1);
  if ((param_5 != 0) &&
     (lVar23 = __gmpn_add_n(puVar11,puVar11,puVar12,param_5), lVar21 = param_5, lVar23 != 0)) {
    do {
      if (lVar1 <= lVar21) {
        lVar21 = 1;
        goto LAB_00133ee4;
      }
      lVar23 = *(long *)(puVar11 + lVar21 * 8);
      *(long *)(puVar11 + lVar21 * 8) = lVar23 + 1;
      lVar21 = lVar21 + 1;
    } while (lVar23 + 1 == 0);
  }
  lVar21 = 0;
LAB_00133ee4:
  *(long *)(puVar11 + lVar33) = (lVar27 + lVar19) * 2 + lVar20 + lVar21;
  __gmpn_mul_n(param_6,puVar4,puVar9,lVar2);
  lVar27 = param_6 + lVar22 + 8;
  __gmpn_mul_n(lVar27,puVar5,puVar10,lVar2);
  lVar19 = param_6 + lVar1 * 0x20 + 0x10;
  __gmpn_mul_n(lVar19,puVar6,puVar11,lVar2);
  lVar21 = *(long *)(puVar8 + lVar33);
  *(undefined8 *)(param_6 + lVar1 * 0x40 + 0x18) = 0;
  lVar2 = param_6 + lVar1 * 0x30 + 0x18;
  lVar20 = lVar1;
  if (*(long *)(puVar3 + lVar33) != 0 || lVar21 != 0) {
    lVar20 = uVar14 + 2;
  }
  __gmpn_mul_n(lVar2,puVar3,puVar8,lVar20);
  lVar21 = *(long *)(puVar7 + lVar33);
  *(undefined8 *)(param_1 + lVar1 * 0x20) = 0;
  lVar20 = lVar1;
  if (*(long *)(puVar28 + lVar33) != 0 || lVar21 != 0) {
    lVar20 = uVar14 + 2;
  }
  __gmpn_mul_n(param_1 + lVar22,puVar28,puVar7,lVar20);
  __gmpn_mul_n(param_1,param_2,param_4,lVar1);
  if (param_5 < param_3) {
    puVar28 = puVar32;
    lVar20 = param_3;
    puVar32 = puVar12;
    lVar21 = param_5;
  }
  else {
    puVar28 = puVar12;
    lVar20 = param_5;
    lVar21 = param_3;
  }
  __gmpn_mul(param_1 + lVar1 * 0x30,puVar28,lVar20,puVar32,lVar21);
  *plVar15 = param_6 + lVar1 * 0x40 + 0x20;
  __gmpn_toom_interpolate_7pts(param_1,lVar1,local_3c,lVar27,lVar2,param_6,lVar19,param_3 + param_5)
  ;
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


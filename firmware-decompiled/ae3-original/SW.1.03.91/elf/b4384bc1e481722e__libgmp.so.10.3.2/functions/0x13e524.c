// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpn_dcpi1_div_q
// address: 0x13e524
// body: available
// range: 0x13e524-0x13e74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_dcpi1_div_q(long *param_1,long param_2,long param_3,long *param_4,long param_5,
                       undefined8 param_6)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined8 auStack_480 [128];
  long local_8;
  
  puVar1 = auStack_480 + 0x80;
  uVar7 = (param_3 + 1) * 8;
  local_8 = 0;
  if (uVar7 < 0x7f01) {
    lVar11 = -(uVar7 + 0x1e & 0xfffffffffffffff0);
    puVar1 = (undefined8 *)((long)auStack_480 + lVar11 + 0x400);
    puVar5 = (undefined8 *)((long)auStack_480 + lVar11 + 0x400);
  }
  else {
    puVar5 = (undefined8 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  lVar11 = param_3 - param_5;
  __gmpn_copyi(puVar5 + 1,param_2,param_3);
  *puVar5 = 0;
  uVar7 = (lVar11 + 1) * 8;
  if (uVar7 < 0x7f01) {
    plVar2 = (long *)((long)puVar1 + -(uVar7 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    plVar2 = (long *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  lVar3 = __gmpn_dcpi1_divappr_q(plVar2,puVar5,param_3 + 1,param_4,param_5,param_6);
  plVar12 = plVar2 + 1;
  if (*plVar2 == 0) {
    if (param_5 < lVar11) {
      plVar8 = plVar12;
      lVar4 = lVar11;
      plVar10 = param_4;
      lVar6 = param_5;
    }
    else {
      plVar8 = param_4;
      lVar4 = param_5;
      plVar10 = plVar12;
      lVar6 = lVar11;
    }
    __gmpn_mul(puVar5,plVar8,lVar4,plVar10,lVar6);
    if ((lVar3 == 0) ||
       (lVar4 = __gmpn_add_n(puVar5 + lVar11,puVar5 + lVar11,param_4,param_5), lVar4 == 0)) {
      do {
        param_3 = param_3 + -1;
        if (param_3 < 0) goto LAB_0013e644;
        uVar7 = *(ulong *)(param_2 + param_3 * 8);
      } while (puVar5[param_3] == uVar7);
      if ((ulong)puVar5[param_3] < uVar7) goto LAB_0013e644;
    }
    lVar6 = plVar2[1];
    *param_1 = lVar6 + -1;
    lVar4 = 0;
    if (lVar6 == 0) {
      lVar6 = 1;
      do {
        if (lVar11 <= lVar6) {
          lVar4 = 1;
          goto LAB_0013e6cc;
        }
        lVar9 = plVar2[lVar6 + 1];
        param_1[lVar6] = lVar9 + -1;
        lVar6 = lVar6 + 1;
      } while (lVar9 == 0);
      if (plVar12 != param_1) {
        for (; lVar6 < lVar11; lVar6 = lVar6 + 1) {
          param_1[lVar6] = plVar2[lVar6 + 1];
        }
      }
    }
    else if (plVar12 != param_1) {
      for (lVar6 = 1; lVar6 < lVar11; lVar6 = lVar6 + 1) {
        param_1[lVar6] = plVar2[lVar6 + 1];
      }
    }
LAB_0013e6cc:
    lVar3 = lVar3 - lVar4;
  }
  else {
LAB_0013e644:
    __gmpn_copyi(param_1,plVar12,lVar11);
  }
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return lVar3;
}


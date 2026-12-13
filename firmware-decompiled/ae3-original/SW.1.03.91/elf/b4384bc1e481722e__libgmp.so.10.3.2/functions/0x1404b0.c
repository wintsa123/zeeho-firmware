// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_mu_divappr_q 的调用。
// rea decompile_all
// name: __gmpn_mu_div_q
// address: 0x1404b0
// body: available
// range: 0x1404b0-0x140837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_mu_div_q(ulong *param_1,long param_2,long param_3,long param_4,long param_5,
                    undefined8 param_6)

{
  ulong *puVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long local_8;
  
  lVar11 = param_3 - param_5;
  lVar9 = lVar11 + 1;
  local_8 = 0;
  puVar3 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8,lVar9 * 8);
  if (lVar11 < param_5) {
    puVar1 = puVar3 + 1;
    lVar9 = __gmpn_mu_divappr_q(puVar3,param_2 + (param_3 + lVar11 * -2) * 8 + -0x10,lVar9 * 2,
                                param_4 + (param_5 - lVar11) * 8 + -8,lVar9,param_6);
    if (*puVar3 < 7) {
      lVar5 = __gmp_tmp_reentrant_alloc(&local_8,param_3 << 3);
      __gmpn_mul(lVar5,param_4,param_5,puVar1,lVar11);
      if ((lVar9 == 0) ||
         (lVar7 = lVar5 + lVar11 * 8, lVar7 = __gmpn_add_n(lVar7,lVar7,param_4,param_5), lVar7 == 0)
         ) {
        do {
          param_3 = param_3 + -1;
          if (param_3 < 0) goto LAB_00140614;
          uVar8 = *(ulong *)(lVar5 + param_3 * 8);
          uVar6 = *(ulong *)(param_2 + param_3 * 8);
        } while (uVar8 == uVar6);
        if (uVar8 <= uVar6) goto LAB_00140614;
      }
      uVar6 = puVar3[1];
      *param_1 = uVar6 - 1;
      if (uVar6 == 0) {
        lVar5 = 1;
        do {
          if (lVar11 <= lVar5) goto LAB_001406e4;
          uVar6 = puVar3[lVar5 + 1];
          param_1[lVar5] = uVar6 - 1;
          lVar5 = lVar5 + 1;
        } while (uVar6 == 0);
        if (puVar1 != param_1) {
          for (; lVar5 < lVar11; lVar5 = lVar5 + 1) {
            param_1[lVar5] = puVar3[lVar5 + 1];
          }
        }
      }
      else if (puVar1 != param_1) {
        for (lVar5 = 1; lVar5 < lVar11; lVar5 = lVar5 + 1) {
          param_1[lVar5] = puVar3[lVar5 + 1];
        }
      }
      goto LAB_00140688;
    }
  }
  else {
    puVar4 = (undefined8 *)__gmp_tmp_reentrant_alloc(&local_8,(param_3 + 1) * 8);
    __gmpn_copyi(puVar4 + 1,param_2,param_3);
    *puVar4 = 0;
    puVar2 = puVar4 + lVar9;
    lVar9 = param_5;
    do {
      lVar9 = lVar9 + -1;
      if (lVar9 < 0) {
        iVar10 = 0;
        goto LAB_00140550;
      }
      uVar6 = *(ulong *)(param_4 + lVar9 * 8);
    } while (puVar2[lVar9] == uVar6);
    if ((ulong)puVar2[lVar9] < uVar6) {
      iVar10 = -1;
      lVar9 = 0;
    }
    else {
      iVar10 = 1;
LAB_00140550:
      lVar9 = 1;
      __gmpn_sub_n(puVar2,puVar2,param_4,param_5);
    }
    lVar5 = __gmpn_mu_divappr_q(puVar3,puVar4,param_3 + 1,param_4,param_5,param_6);
    if (lVar5 != 0) {
      for (lVar5 = 0; lVar5 <= lVar11; lVar5 = lVar5 + 1) {
        puVar3[lVar5] = 0xffffffffffffffff;
      }
    }
    puVar1 = puVar3 + 1;
    if (*puVar3 < 5) {
      __gmpn_mul(puVar4,puVar1,lVar11,param_4,param_5);
      if ((iVar10 == -1) ||
         (lVar5 = __gmpn_add_n(puVar4 + lVar11,puVar4 + lVar11,param_4,param_5), lVar5 == 0)) {
        do {
          param_3 = param_3 + -1;
          if (param_3 < 0) goto LAB_00140614;
          uVar6 = *(ulong *)(param_2 + param_3 * 8);
        } while (puVar4[param_3] == uVar6);
        if ((ulong)puVar4[param_3] < uVar6) goto LAB_00140614;
      }
      uVar6 = puVar3[1];
      *param_1 = uVar6 - 1;
      if (uVar6 == 0) {
        lVar5 = 1;
        do {
          if (lVar11 <= lVar5) goto LAB_001406e4;
          uVar6 = puVar3[lVar5 + 1];
          param_1[lVar5] = uVar6 - 1;
          lVar5 = lVar5 + 1;
        } while (uVar6 == 0);
        if (puVar1 != param_1) {
          for (; lVar5 < lVar11; lVar5 = lVar5 + 1) {
            param_1[lVar5] = puVar3[lVar5 + 1];
          }
        }
      }
      else if (puVar1 != param_1) {
        for (lVar5 = 1; lVar5 < lVar11; lVar5 = lVar5 + 1) {
          param_1[lVar5] = puVar3[lVar5 + 1];
        }
      }
LAB_00140688:
      lVar11 = 0;
      goto LAB_0014068c;
    }
  }
LAB_00140614:
  __gmpn_copyi(param_1,puVar3 + 1,lVar11);
  goto LAB_00140690;
LAB_001406e4:
  lVar11 = 1;
LAB_0014068c:
  lVar9 = lVar9 - lVar11;
LAB_00140690:
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return lVar9;
}


// 功能：功能未能确认；可见对 __gmpn_sbpi1_bdiv_q、__gmpn_dcpi1_bdiv_q 的调用。
// rea decompile_all
// name: __gmpn_binvert
// address: 0x13be6c
// body: available
// range: 0x13be6c-0x13c07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_binvert(long param_1,ulong *param_2,long param_3,long *param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long alStack_140 [40];
  
  lVar1 = 0;
  for (lVar5 = param_3; plVar6 = (long *)((long)alStack_140 + lVar1), 0xf7 < lVar5;
      lVar5 = lVar5 + 1 >> 1) {
    *(long *)((long)alStack_140 + lVar1) = lVar5;
    lVar1 = lVar1 + 8;
  }
  if (lVar5 != 0) {
    lVar1 = 0;
    do {
      param_4[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar5 != lVar1);
  }
  *param_4 = 1;
  uVar2 = *param_2;
  uVar4 = (ulong)(byte)__gmp_binvert_limb_table[uVar2 >> 1 & 0x7f];
  lVar1 = uVar4 * 2 - uVar4 * uVar4 * uVar2;
  lVar1 = lVar1 * 2 - lVar1 * lVar1 * uVar2;
  if (lVar5 < 0x32) {
    __gmpn_sbpi1_bdiv_q();
  }
  else {
    __gmpn_dcpi1_bdiv_q(param_1,param_4,lVar5,param_2,lVar5,-(lVar1 * 2 - lVar1 * lVar1 * uVar2));
  }
  do {
    if (param_3 <= lVar5) {
      return;
    }
    plVar6 = plVar6 + -1;
    lVar9 = *plVar6;
    lVar1 = __gmpn_mulmod_bnm1_next_size(lVar9);
    plVar8 = param_4 + lVar1;
    __gmpn_mulmod_bnm1(param_4,lVar1,param_2,lVar9,param_1,lVar5,plVar8);
    lVar3 = *param_4;
    lVar7 = lVar5 - (lVar1 - lVar9);
    param_4[lVar1] = lVar3 + -1;
    if (lVar3 == 0) {
      lVar1 = 1;
      do {
        if (lVar7 <= lVar1) goto LAB_0013bfe4;
        lVar3 = param_4[lVar1];
        plVar8[lVar1] = lVar3 + -1;
        lVar1 = lVar1 + 1;
      } while (lVar3 == 0);
      if (plVar8 != param_4) {
        for (; lVar1 < lVar7; lVar1 = lVar1 + 1) {
          plVar8[lVar1] = param_4[lVar1];
        }
      }
    }
    else if (plVar8 != param_4) {
      for (lVar1 = 1; lVar1 < lVar7; lVar1 = lVar1 + 1) {
        plVar8[lVar1] = param_4[lVar1];
      }
    }
LAB_0013bfe4:
    lVar1 = lVar9 - lVar5;
    plVar8 = (long *)(param_1 + lVar5 * 8);
    __gmpn_mullo_n(plVar8,param_1,param_4 + lVar5,lVar1);
    while( true ) {
      lVar1 = lVar1 + -1;
      if (*plVar8 != 0) break;
      if (lVar1 == 0) goto LAB_0013c02c;
      plVar8 = plVar8 + 1;
    }
    *plVar8 = -*plVar8;
    if (lVar1 != 0) {
      __gmpn_com(plVar8 + 1,plVar8 + 1,lVar1);
    }
LAB_0013c02c:
    lVar5 = lVar9;
  } while( true );
}


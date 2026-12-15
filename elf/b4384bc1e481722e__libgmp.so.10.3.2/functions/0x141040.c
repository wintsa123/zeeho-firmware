// 功能：功能未能确认；可见对 __gmpn_sbpi1_bdiv_qr、__gmpn_dcpi1_bdiv_qr_n 的调用。
// rea decompile_all
// name: __gmpn_dcpi1_bdiv_qr_n
// address: 0x141040
// body: available
// range: 0x141040-0x141203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_dcpi1_bdiv_qr_n
               (long param_1,long param_2,long param_3,long param_4,undefined8 param_5,long param_6)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = param_4 >> 1;
  lVar7 = param_4 - lVar8;
  if (lVar8 < 0x2f) {
    uVar2 = __gmpn_sbpi1_bdiv_qr(param_1,param_2,lVar8 << 1,param_3,lVar8,param_5);
  }
  else {
    uVar2 = __gmpn_dcpi1_bdiv_qr_n();
  }
  lVar9 = lVar8 * 8;
  __gmpn_mul(param_6,param_3 + lVar9,lVar7,param_1,lVar8);
  plVar6 = (long *)(param_6 + lVar9);
  uVar1 = uVar2 + *(long *)(param_6 + lVar9);
  *(ulong *)(param_6 + lVar9) = uVar1;
  if (uVar1 < uVar2) {
    do {
      plVar6 = plVar6 + 1;
      lVar3 = *plVar6;
      *plVar6 = lVar3 + 1;
    } while (lVar3 + 1 == 0);
  }
  lVar3 = param_2 + lVar9;
  if ((param_4 != 0) && (lVar4 = __gmpn_sub_n(lVar3,lVar3,param_6,param_4), lVar4 != 0)) {
    lVar4 = param_4;
    do {
      if (param_4 + lVar7 <= lVar4) {
        lVar4 = 1;
        goto LAB_00141128;
      }
      lVar5 = *(long *)(lVar3 + lVar4 * 8);
      *(long *)(lVar3 + lVar4 * 8) = lVar5 + -1;
      lVar4 = lVar4 + 1;
    } while (lVar5 == 0);
  }
  lVar4 = 0;
LAB_00141128:
  param_1 = param_1 + lVar9;
  if (lVar7 < 0x2f) {
    uVar2 = __gmpn_sbpi1_bdiv_qr(param_1,lVar3,lVar7 * 2,param_3,lVar7,param_5);
  }
  else {
    uVar2 = __gmpn_dcpi1_bdiv_qr_n(param_1,lVar3,param_3,lVar7,param_5,param_6);
  }
  lVar9 = lVar7 * 8;
  __gmpn_mul(param_6,param_1,lVar7,param_3 + lVar9,lVar8);
  plVar6 = (long *)(param_6 + lVar9);
  uVar1 = uVar2 + *(long *)(param_6 + lVar9);
  *(ulong *)(param_6 + lVar9) = uVar1;
  if (uVar1 < uVar2) {
    do {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
      *plVar6 = lVar7 + 1;
    } while (lVar7 + 1 == 0);
  }
  param_2 = param_2 + param_4 * 8;
  lVar7 = __gmpn_sub_n(param_2,param_2,param_6,param_4);
  return lVar7 + lVar4;
}


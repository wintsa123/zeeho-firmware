// 功能：功能未能确认；可见对 __gmpn_mul、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpn_hgcd_matrix_adjust
// address: 0x12e5c4
// body: available
// range: 0x12e5c4-0x12e8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_hgcd_matrix_adjust
               (long param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar6 = *(long *)(param_1 + 8);
  lVar2 = param_6 + (lVar6 + param_5) * 8;
  if (lVar6 < param_5) {
    __gmpn_mul(param_6,param_3,param_5,*(undefined8 *)(param_1 + 0x28),lVar6);
    lVar1 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(param_1 + 0x20);
    lVar6 = param_3;
    lVar8 = param_5;
  }
  else {
    __gmpn_mul(param_6,*(undefined8 *)(param_1 + 0x28),lVar6,param_3);
    lVar6 = *(long *)(param_1 + 0x20);
    lVar8 = *(long *)(param_1 + 8);
    lVar3 = param_3;
    lVar1 = param_5;
  }
  __gmpn_mul(lVar2,lVar6,lVar8,lVar3,lVar1);
  __gmpn_copyi(param_3,param_6,param_5);
  lVar6 = *(long *)(param_1 + 8);
  lVar8 = param_5 * 8;
  if (lVar6 != 0) {
    lVar3 = param_3 + lVar8;
    lVar1 = __gmpn_add_n(lVar3,lVar3,param_6 + lVar8,lVar6);
    if (lVar1 != 0) {
      do {
        if (param_2 - param_5 <= lVar6) {
          lVar6 = 1;
          goto LAB_0012e6a8;
        }
        lVar1 = *(long *)(lVar3 + lVar6 * 8) + 1;
        *(long *)(lVar3 + lVar6 * 8) = lVar1;
        lVar6 = lVar6 + 1;
      } while (lVar1 == 0);
    }
  }
  lVar6 = 0;
LAB_0012e6a8:
  lVar1 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x18);
  if (lVar1 < param_5) {
    lVar4 = param_4;
    lVar5 = param_5;
  }
  else {
    lVar4 = lVar3;
    lVar5 = lVar1;
    lVar3 = param_4;
    lVar1 = param_5;
  }
  __gmpn_mul(param_6,lVar4,lVar5,lVar3,lVar1);
  lVar3 = param_5 + *(long *)(param_1 + 8);
  if ((lVar3 != 0) && (lVar1 = __gmpn_sub_n(param_3,param_3,param_6,lVar3), lVar1 != 0)) {
    do {
      if (param_2 <= lVar3) {
        lVar3 = 1;
        goto LAB_0012e718;
      }
      lVar1 = *(long *)(param_3 + lVar3 * 8);
      *(long *)(param_3 + lVar3 * 8) = lVar1 + -1;
      lVar3 = lVar3 + 1;
    } while (lVar1 == 0);
  }
  lVar3 = 0;
LAB_0012e718:
  lVar1 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar1 < param_5) {
    lVar5 = param_4;
    lVar7 = param_5;
  }
  else {
    lVar5 = lVar4;
    lVar7 = lVar1;
    lVar4 = param_4;
    lVar1 = param_5;
  }
  __gmpn_mul(param_6,lVar5,lVar7,lVar4,lVar1);
  __gmpn_copyi(param_4,param_6,param_5);
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    lVar4 = param_4 + lVar8;
    lVar8 = __gmpn_add_n(lVar4,lVar4,param_6 + lVar8,lVar1);
    if (lVar8 != 0) {
      do {
        if (param_2 - param_5 <= lVar1) {
          lVar8 = 1;
          goto LAB_0012e794;
        }
        lVar8 = *(long *)(lVar4 + lVar1 * 8) + 1;
        *(long *)(lVar4 + lVar1 * 8) = lVar8;
        lVar1 = lVar1 + 1;
      } while (lVar8 == 0);
    }
  }
  lVar8 = 0;
LAB_0012e794:
  param_5 = param_5 + *(long *)(param_1 + 8);
  if ((param_5 != 0) && (lVar2 = __gmpn_sub_n(param_4,param_4,lVar2,param_5), lVar2 != 0)) {
    do {
      if (param_2 <= param_5) {
        lVar2 = 1;
        goto LAB_0012e7d8;
      }
      lVar2 = *(long *)(param_4 + param_5 * 8);
      *(long *)(param_4 + param_5 * 8) = lVar2 + -1;
      param_5 = param_5 + 1;
    } while (lVar2 == 0);
  }
  lVar2 = 0;
LAB_0012e7d8:
  lVar1 = param_2 * 8;
  if (lVar6 - lVar3 == 0 && lVar8 - lVar2 == 0) {
    if (*(long *)(param_3 + lVar1 + -8) == 0) {
      param_2 = param_2 - (ulong)(*(long *)(param_4 + lVar1 + -8) == 0);
    }
  }
  else {
    *(long *)(param_3 + lVar1) = lVar6 - lVar3;
    param_2 = param_2 + 1;
    *(long *)(param_4 + lVar1) = lVar8 - lVar2;
  }
  return param_2;
}


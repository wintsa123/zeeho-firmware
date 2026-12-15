// 功能：功能未能确认；可见对 __gmpn_mu_div_qr_choose_in、__gmpn_copyi 的调用。
// rea decompile_all
// name: FUN_0013f9c0
// address: 0x13f9c0
// body: available
// range: 0x13f9c0-0x13fb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013f9c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5
                 ,long param_6,long param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar4 = __gmpn_mu_div_qr_choose_in(param_4 - param_6,param_6,0);
  lVar6 = lVar4 + 1;
  lVar7 = lVar6 * 8;
  lVar2 = param_7 + lVar7;
  if (param_6 == lVar4) {
    __gmpn_copyi(lVar2 + 8,param_5,param_6);
    *(undefined8 *)(param_7 + lVar7) = 1;
    __gmpn_invertappr(param_7,lVar2,lVar6,lVar2 + lVar7);
    lVar6 = param_6;
  }
  else {
    lVar5 = (param_6 - lVar4) * 8 + -8;
    lVar3 = param_5 + lVar5;
    lVar5 = *(long *)(param_5 + lVar5) + 1;
    *(long *)(param_7 + lVar7) = lVar5;
    if (lVar5 == 0) {
      lVar5 = 1;
      do {
        if (lVar6 <= lVar5) {
          if (lVar4 != 0) {
            lVar6 = 0;
            do {
              *(undefined8 *)(param_7 + lVar6 * 8) = 0;
              lVar6 = lVar6 + 1;
            } while (lVar4 != lVar6);
          }
          goto LAB_0013fb08;
        }
        lVar1 = *(long *)(lVar3 + lVar5 * 8) + 1;
        *(long *)(lVar2 + lVar5 * 8) = lVar1;
        lVar5 = lVar5 + 1;
      } while (lVar1 == 0);
      if (lVar3 != lVar2) {
        for (; lVar5 < lVar6; lVar5 = lVar5 + 1) {
          *(undefined8 *)(lVar2 + lVar5 * 8) = *(undefined8 *)(lVar3 + lVar5 * 8);
        }
      }
    }
    else if (lVar3 != lVar2) {
      for (lVar5 = 1; lVar5 < lVar6; lVar5 = lVar5 + 1) {
        *(undefined8 *)(lVar2 + lVar5 * 8) = *(undefined8 *)(lVar3 + lVar5 * 8);
      }
    }
    __gmpn_invertappr(param_7,lVar2,lVar6,lVar2 + lVar7);
    lVar6 = lVar4;
  }
  __gmpn_copyi(param_7,param_7 + 8,lVar6);
LAB_0013fb08:
  __gmpn_preinv_mu_div_qr
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,lVar4,param_7 + lVar7 + -8);
  return;
}


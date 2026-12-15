// 功能：功能未能确认；可见对 __gmpn_add_nc、__gmpn_sub_nc 的调用。
// rea decompile_all
// name: __gmpn_add_n_sub_n
// address: 0x145364
// body: available
// range: 0x145364-0x14555b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_add_n_sub_n(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_550 [1360];
  
  if (param_1 == param_3 || param_1 == param_4) {
    if (param_3 == param_2 || param_4 == param_2) {
      lVar1 = 0;
      lVar2 = 0;
      for (lVar4 = 0; lVar4 < param_5; lVar4 = lVar4 + 0xaa) {
        lVar5 = lVar4 * 8;
        lVar3 = param_5 - lVar4;
        if (0xaa < lVar3) {
          lVar3 = 0xaa;
        }
        lVar2 = __gmpn_add_nc(auStack_550,param_3 + lVar5,param_4 + lVar5,lVar3,lVar2);
        lVar1 = __gmpn_sub_nc(param_2 + lVar5,param_3 + lVar5,param_4 + lVar5,lVar3,lVar1);
        __gmpn_copyi(param_1 + lVar5,auStack_550,lVar3);
      }
    }
    else {
      lVar1 = 0;
      lVar2 = 0;
      for (lVar4 = 0; lVar4 < param_5; lVar4 = lVar4 + 0xaa) {
        lVar5 = lVar4 * 8;
        lVar3 = param_5 - lVar4;
        if (0xaa < param_5 - lVar4) {
          lVar3 = 0xaa;
        }
        lVar1 = __gmpn_sub_nc(param_2 + lVar5,param_3 + lVar5,param_4 + lVar5,lVar3,lVar1);
        lVar2 = __gmpn_add_nc(param_1 + lVar5,param_3 + lVar5,param_4 + lVar5,lVar3,lVar2);
      }
    }
  }
  else {
    lVar1 = 0;
    lVar2 = 0;
    for (lVar4 = 0; lVar4 < param_5; lVar4 = lVar4 + 0xaa) {
      lVar5 = lVar4 * 8;
      lVar3 = param_5 - lVar4;
      if (0xaa < param_5 - lVar4) {
        lVar3 = 0xaa;
      }
      lVar2 = __gmpn_add_nc(param_1 + lVar5,param_3 + lVar5,param_4 + lVar5,lVar3,lVar2);
      lVar1 = __gmpn_sub_nc(param_2 + lVar5,param_3 + lVar5,param_4 + lVar5,lVar3,lVar1);
    }
  }
  return lVar1 + lVar2 * 2;
}


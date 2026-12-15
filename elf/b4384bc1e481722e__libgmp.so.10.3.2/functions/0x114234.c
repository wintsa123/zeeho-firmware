// 功能：功能未能确认；可见对 __gmpz_cmp_ui、LZCOUNT 的调用。
// rea decompile_all
// name: __gmpz_congruent_ui_p
// address: 0x114234
// body: available
// range: 0x114234-0x114343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __gmpz_congruent_ui_p(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  
  if (param_3 == 0) {
    iVar3 = __gmpz_cmp_ui();
    bVar2 = iVar3 == 0;
  }
  else {
    lVar6 = (long)*(int *)(param_1 + 4);
    if (lVar6 == 0) {
      if (param_2 < param_3) {
        bVar2 = param_2 == 0;
      }
      else {
        uVar5 = 0;
        if (param_3 != 0) {
          uVar5 = param_2 / param_3;
        }
        bVar2 = param_2 == uVar5 * param_3;
      }
    }
    else {
      if (lVar6 < 0) {
        lVar6 = -lVar6;
        if (param_3 < param_2) {
          uVar5 = param_3 << (LZCOUNT(param_3) & 0x3fU);
          if (uVar5 < param_2) {
            uVar5 = uVar5 << 1;
          }
          param_2 = uVar5 - param_2;
        }
        else {
          param_2 = param_3 - param_2;
        }
      }
      plVar4 = *(long **)(param_1 + 8);
      if (lVar6 < 0x1e) {
        if ((param_3 & 1) == 0) {
          if (((-param_3 & param_3) - 1 & *plVar4 - param_2) != 0) {
            return false;
          }
          uVar5 = (param_3 & 0xaaaaaaaaaaaaaaaa) >> 1 | (param_3 & 0x5555555555555555) << 1;
          uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
          uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
          param_3 = param_3 >> (LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) & 0x3fU);
        }
        uVar5 = __gmpn_modexact_1c_odd(plVar4,lVar6,param_3,param_2);
        bVar2 = uVar5 == 0 || param_3 == uVar5;
      }
      else {
        uVar5 = __gmpn_mod_1(plVar4,lVar6,param_3);
        if (param_2 < param_3) {
          bVar2 = param_2 == uVar5;
        }
        else {
          uVar1 = 0;
          if (param_3 != 0) {
            uVar1 = param_2 / param_3;
          }
          bVar2 = param_2 - uVar1 * param_3 == uVar5;
        }
      }
    }
  }
  return bVar2;
}


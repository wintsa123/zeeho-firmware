// 功能：功能未能确认；可见对 __gmpn_mod_34lsub1、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_perfect_square_p
// address: 0x129588
// body: available
// range: 0x129588-0x129753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __gmpn_perfect_square_p(ulong *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 auStack_b0 [128];
  long local_8;
  
  if ((*(ulong *)(&DAT_0014d140 + (*param_1 >> 6 & 3) * 8) >> ((uint)*param_1 & 0x3f) & 1) != 0) {
    uVar1 = __gmpn_mod_34lsub1();
    lVar3 = (uVar1 & 0xffffffffffff) + (uVar1 >> 0x30);
    uVar2 = (lVar3 * 0xfd2fd2fd2fd3 & 0x1ffffffffffffU) * 0x5b;
    uVar1 = 0x8850a206953820e1;
    if (0x3f < uVar2 >> 0x31) {
      uVar1 = 0x2191240;
    }
    if ((uVar1 >> ((uint)(uVar2 >> 0x31) & 0x3f) & 1) != 0) {
      uVar2 = (lVar3 * 0xfcfcfcfcfcfd & 0x1ffffffffffffU) * 0x55;
      uVar1 = 0x10b48c4b4206a105;
      if (0x3f < uVar2 >> 0x31) {
        uVar1 = 0x82158;
      }
      if (((uVar1 >> ((uint)(uVar2 >> 0x31) & 0x3f) & 1) != 0) &&
         ((0x93UL >> ((lVar3 * 0xe38e38e38e39 & 0x1ffffffffffffU) * 9 >> 0x31) & 1) != 0)) {
        uVar2 = (lVar3 * 0xfd5c5f02a3a1 & 0x1ffffffffffffU) * 0x61;
        uVar1 = 0x6067981b8b451b5f;
        if (0x3f < uVar2 >> 0x31) {
          uVar1 = 0x1eb628b47;
        }
        if ((uVar1 >> ((uint)(uVar2 >> 0x31) & 0x3f) & 1) != 0) {
          local_8 = 0;
          uVar1 = ((param_2 + 1) / 2) * 8;
          if (uVar1 < 0x7f01) {
            puVar4 = auStack_b0 + (0x80 - (uVar1 + 0x1e & 0xfffffffffffffff0));
          }
          else {
            puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
          }
          lVar3 = __gmpn_sqrtrem(puVar4,0,param_1,param_2);
          if (local_8 == 0) {
            return lVar3 == 0;
          }
          __gmp_tmp_reentrant_free();
          return lVar3 == 0;
        }
      }
    }
  }
  return false;
}


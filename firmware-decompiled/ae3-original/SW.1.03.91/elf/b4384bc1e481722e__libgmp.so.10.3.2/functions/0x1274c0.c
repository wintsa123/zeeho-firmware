// 功能：功能未能确认；可见对 __gmpn_sqrtrem、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_rootrem
// address: 0x1274c0
// body: available
// range: 0x1274c0-0x1275ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_rootrem(undefined8 param_1,long param_2,undefined8 param_3,long param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined1 auStack_e0 [128];
  long local_8;
  
  if (param_5 == 2) {
    uVar3 = __gmpn_sqrtrem();
  }
  else {
    if ((param_2 == 0) && (param_5 < (ulong)((param_4 + 2) / 3))) {
      lVar1 = param_4 + param_5;
      local_8 = 0;
      uVar2 = 0;
      if (param_5 != 0) {
        uVar2 = (param_4 - 1U) / param_5;
      }
      uVar5 = (lVar1 + uVar2 + 2) * 8;
      if (uVar5 < 0x7f01) {
        puVar4 = auStack_e0 + (0x80 - (uVar5 + 0x1e & 0xfffffffffffffff0));
      }
      else {
        puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_copyi(puVar4 + param_5 * 8,param_3,param_4);
      uVar5 = 0;
      do {
        *(undefined8 *)(puVar4 + uVar5 * 8) = 0;
        uVar5 = uVar5 + 1;
      } while (uVar5 != param_5);
      uVar3 = FUN_00126c94(puVar4 + lVar1 * 8,0,puVar4,lVar1,uVar5,1);
      __gmpn_copyi(param_1,puVar4 + lVar1 * 8 + 8,uVar2 + 1);
      if (local_8 == 0) {
        return uVar3;
      }
      __gmp_tmp_reentrant_free();
      return uVar3;
    }
    uVar3 = FUN_00126c94(param_1,param_2,param_3,param_4,param_5,0);
  }
  return uVar3;
}


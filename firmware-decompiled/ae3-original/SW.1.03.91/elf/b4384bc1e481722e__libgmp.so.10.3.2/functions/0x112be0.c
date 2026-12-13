// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpz_set 的调用。
// rea decompile_all
// name: __gmpz_cdiv_qr
// address: 0x112be0
// body: available
// range: 0x112be0-0x112cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_cdiv_qr(undefined4 *param_1,undefined4 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined1 auStack_e0 [128];
  long local_18;
  undefined4 local_10 [2];
  undefined1 *local_8;
  
  uVar2 = param_4[1];
  local_18 = 0;
  puVar5 = param_4;
  if (param_4 == param_1 || param_4 == param_2) {
    lVar4 = (long)(int)uVar2;
    lVar1 = -lVar4;
    if (-1 < lVar4) {
      lVar1 = lVar4;
    }
    local_10[0] = (undefined4)lVar1;
    if ((ulong)(lVar1 * 8) < 0x7f01) {
      local_8 = auStack_e0 + (0x80 - (lVar1 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      local_8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_18);
    }
    puVar5 = local_10;
    __gmpz_set(puVar5,param_4);
  }
  uVar3 = *(uint *)(param_3 + 4);
  __gmpz_tdiv_qr(param_1,param_2,param_3,puVar5);
  if ((-1 < (int)(uVar2 ^ uVar3)) && (param_2[1] != 0)) {
    __gmpz_add_ui(param_1,param_1,1);
    __gmpz_sub(param_2,param_2,puVar5);
  }
  if (local_18 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


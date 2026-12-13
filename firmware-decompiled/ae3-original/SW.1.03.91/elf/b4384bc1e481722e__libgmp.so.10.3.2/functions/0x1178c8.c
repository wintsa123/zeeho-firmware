// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpz_gcdext 的调用。
// rea decompile_all
// name: __gmpz_invert
// address: 0x1178c8
// body: available
// range: 0x1178c8-0x117a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 __gmpz_invert(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long alStack_470 [128];
  long local_28;
  undefined4 local_20;
  int local_1c;
  long *local_18;
  undefined4 local_10;
  int local_c;
  undefined1 *local_8;
  
  iVar3 = *(int *)(param_2 + 4);
  iVar4 = *(int *)(param_3 + 4);
  iVar1 = -iVar3;
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  local_28 = 0;
  iVar3 = -iVar4;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  lVar2 = (long)iVar1;
  if ((long)iVar1 < (long)iVar3) {
    lVar2 = (long)iVar3;
  }
  local_20 = (undefined4)(lVar2 + 1);
  uVar6 = (lVar2 + 1) * 8;
  local_10 = local_20;
  if (uVar6 < 0x7f01) {
    lVar2 = -(uVar6 + 0x1e & 0xfffffffffffffff0);
    local_18 = (long *)((long)alStack_470 + lVar2 + 0x400);
    local_8 = (undefined1 *)
              ((long)alStack_470 + (lVar2 - (uVar6 + 0x1e & 0xfffffffffffffff0)) + 0x400);
  }
  else {
    local_18 = (long *)__gmp_tmp_reentrant_alloc(&local_28,uVar6);
    local_8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_28,uVar6);
  }
  __gmpz_gcdext(&local_20,&local_10,0,param_2,param_3);
  if ((local_1c == 1) && (*local_18 == 1)) {
    if (local_c < 0) {
      if (*(int *)(param_3 + 4) < 0) {
        __gmpz_sub(param_1);
      }
      else {
        __gmpz_add(param_1,&local_10,param_3);
      }
    }
    else {
      __gmpz_set(param_1,&local_10);
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  if (local_28 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return uVar5;
}


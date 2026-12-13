// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_divexact
// address: 0x114344
// body: available
// range: 0x114344-0x1144a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_divexact(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_e0 [128];
  long local_8;
  
  iVar2 = param_2[1];
  iVar3 = param_3[1];
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = -iVar3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  lVar7 = (long)iVar1;
  lVar8 = (long)iVar2;
  if (lVar7 < lVar8) {
    param_1[1] = 0;
    return;
  }
  local_8 = 0;
  lVar6 = (lVar7 - lVar8) + 1;
  if (param_2 == param_1 || param_3 == param_1) {
    if ((ulong)(lVar6 * 8) < 0x7f01) {
      puVar5 = auStack_e0 + (0x80 - (lVar6 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
  }
  else if (*param_1 < lVar6) {
    puVar5 = (undefined1 *)__gmpz_realloc(param_1,lVar6);
  }
  else {
    puVar5 = *(undefined1 **)(param_1 + 2);
  }
  __gmpn_divexact(puVar5,*(undefined8 *)(param_2 + 2),lVar7,*(undefined8 *)(param_3 + 2),lVar8);
  while ((0 < lVar6 && (*(long *)(puVar5 + lVar6 * 8 + -8) == 0))) {
    lVar6 = lVar6 + -1;
  }
  puVar4 = *(undefined1 **)(param_1 + 2);
  if (puVar4 != puVar5) {
    if (*param_1 < lVar6) {
      puVar4 = (undefined1 *)__gmpz_realloc(param_1,lVar6);
    }
    __gmpn_copyi(puVar4,puVar5,lVar6);
  }
  iVar1 = -(int)lVar6;
  if (-1 < (param_2[1] ^ param_3[1])) {
    iVar1 = (int)lVar6;
  }
  param_1[1] = iVar1;
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}


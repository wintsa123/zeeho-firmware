// 功能：功能未能确认；可见对 random_r 的调用。
// rea decompile_all
// name: srandom_r
// address: 0x134748
// body: available
// range: 0x134748-0x13484b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int srandom_r(uint __seed,random_data *__buf)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  int iVar4;
  int32_t iStack_4;
  
  if ((__buf == (random_data *)0x0) || (uVar1 = __buf->rand_type, 4 < uVar1)) {
    return -1;
  }
  puVar3 = (uint *)__buf->state;
  if (__seed == 0) {
    __seed = 1;
  }
  *puVar3 = __seed;
  if (uVar1 == 0) {
    return 0;
  }
  iVar4 = __buf->rand_deg;
  if (1 < (long)iVar4) {
    lVar2 = 1;
    do {
      uVar1 = __seed * 0x41a7 + ((int)__seed / 0x1f31d) * -0x7fffffff;
      __seed = uVar1 + 0x7fffffff;
      if (-1 < (int)uVar1) {
        __seed = uVar1;
      }
      puVar3[lVar2] = __seed;
      lVar2 = lVar2 + 1;
    } while (lVar2 != iVar4);
  }
  __buf->rptr = (int32_t *)puVar3;
  __buf->fptr = (int32_t *)(puVar3 + __buf->rand_sep);
  iVar4 = iVar4 * 10 + -1;
  if (-1 < iVar4) {
    do {
      iVar4 = iVar4 + -1;
      random_r(__buf,&iStack_4);
    } while (iVar4 != -1);
  }
  return 0;
}


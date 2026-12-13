// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: dictionary_grow
// address: 0x102030
// body: available
// range: 0x102030-0x1021b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 11bae159cddcdb7c87a5fbee60fe8f62ab435fc1a858a6cfed654fc5b1eccdb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dictionary_grow(dictionary *d)

{
  int iVar1;
  char **__dest;
  char **__dest_00;
  uint *__dest_01;
  dictionary *d_local;
  uint *new_hash;
  char **new_key;
  char **new_val;
  
  __dest = calloc(d->size * 2,8);
  __dest_00 = calloc(d->size * 2,8);
  __dest_01 = calloc(d->size * 2,4);
  if (((__dest == (char **)0x0) || (__dest_00 == (char **)0x0)) || (__dest_01 == (uint *)0x0)) {
    if (__dest != (char **)0x0) {
      free(__dest);
    }
    if (__dest_00 != (char **)0x0) {
      free(__dest_00);
    }
    if (__dest_01 != (uint *)0x0) {
      free(__dest_01);
    }
    iVar1 = -1;
  }
  else {
    memcpy(__dest,d->val,d->size << 3);
    memcpy(__dest_00,d->key,d->size << 3);
    memcpy(__dest_01,d->hash,d->size << 2);
    free(d->val);
    free(d->key);
    free(d->hash);
    d->size = d->size * 2;
    d->val = __dest;
    d->key = __dest_00;
    d->hash = __dest_01;
    iVar1 = 0;
  }
  return iVar1;
}


// 功能：功能未能确认；可见对 dictionary_hash、strcmp 的调用。
// rea decompile_all
// name: dictionary_set
// address: 0x102514
// body: available
// range: 0x102514-0x1027a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 11bae159cddcdb7c87a5fbee60fe8f62ab435fc1a858a6cfed654fc5b1eccdb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dictionary_set(dictionary *d,char *key,char *val)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char **ppcVar4;
  char *val_local;
  char *key_local;
  dictionary *d_local;
  uint hash;
  ssize_t i;
  
  if ((d == (dictionary *)0x0) || (key == (char *)0x0)) {
    iVar2 = -1;
  }
  else {
    uVar1 = dictionary_hash(key);
    if (0 < d->n) {
      for (i = 0; i < d->size; i = i + 1) {
        if (((d->key[i] != (char *)0x0) && (uVar1 == d->hash[i])) &&
           (iVar2 = strcmp(key,d->key[i]), iVar2 == 0)) {
          if (d->val[i] != (char *)0x0) {
            free(d->val[i]);
          }
          if (val == (char *)0x0) {
            pcVar3 = (char *)0x0;
          }
          else {
            pcVar3 = xstrdup(val);
          }
          d->val[i] = pcVar3;
          return 0;
        }
      }
    }
    if (((long)d->n == d->size) && (iVar2 = dictionary_grow(d), iVar2 != 0)) {
      iVar2 = -1;
    }
    else {
      i = (ssize_t)d->n;
      while (d->key[i] != (char *)0x0) {
        i = i + 1;
        if (i == d->size) {
          i = 0;
        }
      }
      ppcVar4 = d->key;
      pcVar3 = xstrdup(key);
      ppcVar4[i] = pcVar3;
      if (val == (char *)0x0) {
        pcVar3 = (char *)0x0;
      }
      else {
        pcVar3 = xstrdup(val);
      }
      d->val[i] = pcVar3;
      d->hash[i] = uVar1;
      d->n = d->n + 1;
      iVar2 = 0;
    }
  }
  return iVar2;
}


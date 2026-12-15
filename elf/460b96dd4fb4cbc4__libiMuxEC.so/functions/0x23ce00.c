// 功能：功能未能确认；可见对 sk_sort、OBJ_bsearch_ex_ 的调用。
// rea decompile_all
// name: sk_find_ex
// address: 0x23ce00
// body: available
// range: 0x23ce00-0x23ceaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sk_find_ex(_STACK *st,void *data)

{
  char **ppcVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  void *local_8;
  
  if (st == (_STACK *)0x0) {
    return -1;
  }
  if (st->comp == (_func_257 *)0x0) {
    if (st->num < 1) {
      return -1;
    }
    if (data == *st->data) {
      iVar3 = 0;
    }
    else {
      lVar4 = 1;
      do {
        iVar3 = (int)lVar4;
        if (st->num <= iVar3) {
          return -1;
        }
        ppcVar1 = st->data + lVar4;
        lVar4 = lVar4 + 1;
      } while (data != *ppcVar1);
    }
  }
  else {
    local_8 = data;
    sk_sort(st);
    if (local_8 == (void *)0x0) {
      return -1;
    }
    pvVar2 = OBJ_bsearch_ex_(&local_8,st->data,st->num,8,(cmp *)st->comp,1);
    if (pvVar2 == (void *)0x0) {
      return -1;
    }
    iVar3 = (int)((ulong)((long)pvVar2 - (long)st->data) >> 3);
  }
  return iVar3;
}


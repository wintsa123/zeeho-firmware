// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: re_compile_fastmap
// address: 0x1b2b80
// body: available
// range: 0x1b2b80-0x1b2c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int re_compile_fastmap(re_pattern_buffer *__buffer)

{
  long lVar1;
  long lVar2;
  uchar *puVar3;
  char *__s;
  
  puVar3 = __buffer->buffer;
  __s = __buffer->fastmap;
  memset(__s,0,0x100);
  FUN_001ab148(__buffer,*(long *)(puVar3 + 0x48) + 0xc,*(long *)(puVar3 + 0x48) + 0x10,__s);
  lVar1 = *(long *)(puVar3 + 0x50);
  if (*(long *)(puVar3 + 0x48) != lVar1) {
    FUN_001ab148(__buffer,lVar1 + 0xc,lVar1 + 0x10,__s);
    lVar1 = *(long *)(puVar3 + 0x48);
  }
  lVar2 = *(long *)(puVar3 + 0x58);
  if (lVar2 != lVar1) {
    FUN_001ab148(__buffer,lVar2 + 0xc,lVar2 + 0x10,__s);
    lVar1 = *(long *)(puVar3 + 0x48);
  }
  lVar2 = *(long *)(puVar3 + 0x60);
  if (lVar2 != lVar1) {
    FUN_001ab148(__buffer,lVar2 + 0xc,lVar2 + 0x10,__s);
  }
  __buffer->fastmap_accurate = 1;
  return 0;
}


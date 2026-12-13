// 功能：功能未能确认；可见对 strlen、strncpy 的调用。
// rea decompile_all
// name: regerror
// address: 0x100c4c
// body: available
// range: 0x100c4c-0x100d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da8383d9d9492423d9e6c3c0b6351e01b4d749c55d6912364e726d41fa43ea5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t regerror(int __errcode,regex_t *__preg,char *__errbuf,size_t __errbuf_size)

{
  size_t sVar1;
  int param4;
  char *__s;
  long lVar2;
  
  if (__errcode < 0x12) {
    __s = *(char **)(&DAT_00111d38 + (long)__errcode * 8);
  }
  else {
    __s = "unknown error code";
  }
  sVar1 = strlen(__s);
  if ((__preg == (regex_t *)0x0) || (param4 = (int)__preg->used, param4 == -1)) {
    lVar2 = 0;
    if (__errbuf_size == 0) goto LAB_00100cd4;
    lVar2 = 0;
LAB_00100cb8:
    strncpy(__errbuf,__s,__errbuf_size - 1);
    __errbuf[__errbuf_size - 1] = '\0';
  }
  else {
    if (__errbuf_size != 0) {
      if (__errbuf_size < sVar1 + 0x12) {
        lVar2 = 0x11;
        goto LAB_00100cb8;
      }
      sprintf(__errbuf,"%s%s%-6d",__s," at offset ",param4);
    }
    lVar2 = 0x11;
  }
LAB_00100cd4:
  return sVar1 + 1 + lVar2;
}


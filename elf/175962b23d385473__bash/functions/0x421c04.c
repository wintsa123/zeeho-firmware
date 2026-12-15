// 功能：功能未能确认；可见对 xmalloc、strncpy 的调用。
// rea decompile_all
// name: FUN_00421c04
// address: 0x421c04
// body: available
// range: 0x421c04-0x421d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00421c04(undefined8 *param_1)

{
  int iVar1;
  char *__src;
  char *__dest;
  uint uVar2;
  int local_4;
  
  __src = (char *)FUN_00420f54(0,0x28,0x29,&local_4,0);
  if (__src == &DAT_004af958) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0041f6f8(0);
    if (iVar1 == 0x29) {
      uVar2 = 1;
    }
    else if (DAT_004af828 < 2) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)(*(char *)(DAT_004af858 + DAT_004af828 + -1) == '\0');
    }
    __dest = (char *)xmalloc((long)(local_4 + 4));
    if (uVar2 == 1) {
      strncpy(__dest,__src,(long)(local_4 + -1));
      __dest[(long)local_4 + -1] = '\0';
    }
    else {
      *__dest = '(';
      strncpy(__dest + 1,__src,(long)(local_4 + -1));
      __dest[local_4] = ')';
      __dest[(long)local_4 + 1] = (char)iVar1;
      __dest[(long)local_4 + 2] = '\0';
    }
    *param_1 = __dest;
    if (__src != (char *)0x0) {
      free(__src);
    }
  }
  return uVar2;
}


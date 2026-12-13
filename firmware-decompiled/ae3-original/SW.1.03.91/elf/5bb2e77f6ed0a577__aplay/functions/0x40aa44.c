// 功能：功能未能确认；可见对 fputs、_IO_putc 的调用。
// rea decompile_all
// name: FUN_0040aa44
// address: 0x40aa44
// body: available
// range: 0x40aa44-0x40ab43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40aabc to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040aa44(ulong param_1)

{
  ulong __offset;
  int __fd;
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_9 = 0;
  lVar2 = FUN_0040a200(param_1,&local_9,1);
  if (lVar2 != 1) {
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"end_voc",0xa75);
    fputs("write error",stderr);
    _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
    FUN_0040a374(1);
  }
  local_8 = 1;
  __offset = 0x1a;
  if (1 < DAT_0041f5b0) {
    __offset = 0x22;
  }
  uVar3 = DAT_0041f5b8 + 2;
  if (0xffffff < uVar3) {
    uVar3 = 0xffffff;
  }
  local_7 = (undefined1)uVar3;
  local_6 = (undefined1)(uVar3 >> 8);
  local_5 = (undefined1)(uVar3 >> 0x10);
  __fd = (int)param_1;
  uVar3 = lseek64(__fd,__offset,0);
  if (uVar3 == __offset) {
    uVar3 = FUN_0040a200(param_1 & 0xffffffff,&local_8,4);
  }
  if (__fd != 1) {
    uVar1 = close(__fd);
    uVar3 = (ulong)uVar1;
  }
  return uVar3;
}


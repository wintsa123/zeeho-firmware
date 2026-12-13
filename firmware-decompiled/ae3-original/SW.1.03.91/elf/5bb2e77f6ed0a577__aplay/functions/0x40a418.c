// 功能：功能未能确认；可见对 snd_pcm_format_name、fputs 的调用。
// rea decompile_all
// name: FUN_0040a418
// address: 0x40a418
// body: available
// range: 0x40a418-0x40a557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40a544 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a418(undefined8 param_1,uint param_2)

{
  uint uVar1;
  FILE *param0;
  long lVar2;
  char *param2;
  undefined8 local_18;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  local_10 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_18 = 0x18000000646e732e;
  if (DAT_0041f5ac == 3) {
    local_c = 0x3000000;
  }
  else if (DAT_0041f5ac == 0x14) {
    local_c = 0x1000000;
  }
  else {
    if (DAT_0041f5ac != 1) {
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"begin_au",0xa61);
      param0 = stderr;
      param2 = (char *)snd_pcm_format_name(DAT_0041f5ac);
      fprintf(param0,"Sparc Audio doesn\'t support %s format...",param2);
      goto LAB_0040a538;
    }
    local_c = 0x2000000;
  }
  uVar1 = (DAT_0041f5b4 & 0xff00ff00) >> 8 | (DAT_0041f5b4 & 0xff00ff) << 8;
  local_8 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (DAT_0041f5b0 & 0xff00ff00) >> 8 | (DAT_0041f5b0 & 0xff00ff) << 8;
  local_4 = uVar1 >> 0x10 | uVar1 << 0x10;
  lVar2 = FUN_0040a200(param_1,&local_18,0x18);
  if (lVar2 == 0x18) {
    return;
  }
  fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"begin_au",0xa67);
  fputs("write error",stderr);
LAB_0040a538:
  _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
  FUN_0040a374(1);
}


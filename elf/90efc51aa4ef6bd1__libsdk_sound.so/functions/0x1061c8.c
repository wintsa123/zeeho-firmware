// 功能：功能未能确认；可见对 vsnprintf、strlen 的调用。
// rea decompile_all
// name: oops
// address: 0x1061c8
// body: available
// range: 0x1061c8-0x1062e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Variable defined which should be unmapped: ap */

int oops(pcm *pcm,int e,char *fmt,...)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 *local_120;
  undefined1 *puStack_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  char *fmt_local;
  int e_local;
  pcm *pcm_local;
  va_list ap;
  int sz;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_110 = auStack_30;
  ap.__gr_offs = -0x28;
  ap.__vr_offs = -0x80;
  uStack_108 = 0xffffff80ffffffd8;
  local_120 = (undefined1 *)register0x00000008;
  puStack_118 = (undefined1 *)register0x00000008;
  fmt_local = fmt;
  e_local = e;
  pcm_local = pcm;
  ap.__stack = register0x00000008;
  ap.__gr_top = register0x00000008;
  ap.__vr_top = local_110;
  local_28 = in_x3;
  local_20 = in_x4;
  local_18 = in_x5;
  local_10 = in_x6;
  local_8 = in_x7;
  vsnprintf(pcm->error,0x80,fmt,&local_120);
  sVar2 = strlen(pcm_local->error);
  if (e_local != 0) {
    pcVar1 = pcm_local->error;
    pcVar3 = strerror(e_local);
    snprintf(pcVar1 + (int)sVar2,(long)(0x80 - (int)sVar2),": %s",pcVar3);
  }
  return -1;
}


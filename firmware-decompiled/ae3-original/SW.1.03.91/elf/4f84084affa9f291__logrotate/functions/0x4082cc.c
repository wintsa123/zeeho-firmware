// 功能：功能未能确认；可见对 fputs、vfprintf 的调用。
// rea decompile_all
// name: FUN_004082cc
// address: 0x4082cc
// body: available
// range: 0x4082cc-0x4084a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40848c to 0x4024a0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004082cc(int param_1,char *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FILE *pFVar1;
  int __pri;
  undefined1 *local_130;
  undefined1 *puStack_128;
  undefined8 *local_120;
  undefined8 uStack_118;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pFVar1 = stderr;
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  if (DAT_0041d3f0 <= param_1) {
    if (2 < param_1 - 2U) {
      fputs("error: ",stderr);
    }
    uStack_118 = 0xffffff80ffffffd0;
    local_130 = (undefined1 *)register0x00000008;
    puStack_128 = (undefined1 *)register0x00000008;
    local_120 = &local_30;
    vfprintf(pFVar1,param_2,&local_130);
    fflush(pFVar1);
  }
  pFVar1 = DAT_0041d4e8;
  if (DAT_0041d4e8 != (FILE *)0x0) {
    if (2 < param_1 - 2U) {
      fputs("error: ",DAT_0041d4e8);
    }
    uStack_118 = 0xffffff80ffffffd0;
    local_130 = (undefined1 *)register0x00000008;
    puStack_128 = (undefined1 *)register0x00000008;
    local_120 = &local_30;
    vfprintf(pFVar1,param_2,&local_130);
    fflush(pFVar1);
  }
  if (DAT_0041d4f0 != 0) {
    if (param_1 - 1U < 6) {
      __pri = (int)(char)(&DAT_0040ada5)[param_1 - 1U];
    }
    else {
      __pri = 0xe;
    }
    local_120 = &local_30;
    uStack_118 = 0xffffff80ffffffd0;
    local_130 = (undefined1 *)register0x00000008;
    puStack_128 = (undefined1 *)register0x00000008;
    vsyslog(__pri,param_2,&local_130);
  }
  if (param_1 == 6) {
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  return;
}


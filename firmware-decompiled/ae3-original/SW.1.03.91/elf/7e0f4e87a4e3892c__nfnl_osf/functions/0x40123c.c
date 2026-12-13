// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0040123c
// address: 0x40123c
// body: available
// range: 0x40123c-0x40134b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7fc03761285dbdde3126796255416bd3a18a13eb2145d746f95aa1afd4da055c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040123c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  FILE *param0;
  int iVar1;
  long param4;
  undefined1 *local_190;
  undefined1 *puStack_188;
  undefined1 *local_180;
  undefined8 uStack_178;
  timeval tStack_168;
  tm tStack_138;
  char acStack_100 [64];
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (DAT_00412118 == (FILE *)0x0) {
    DAT_00412118 = stdout;
  }
  local_c0 = param_1;
  local_b0 = param_2;
  local_a0 = param_3;
  local_90 = param_4;
  local_80 = param_5;
  local_70 = param_6;
  local_60 = param_7;
  local_50 = param_8;
  local_38 = param_10;
  uStack_30 = param_11;
  local_28 = param_12;
  uStack_20 = param_13;
  local_18 = param_14;
  uStack_10 = param_15;
  local_8 = param_16;
  gettimeofday(&tStack_168,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_168.tv_sec,&tStack_138);
  strftime(acStack_100,0x40,"%F %R:%S",&tStack_138);
  param0 = DAT_00412118;
  param4 = syscall(0xb2);
  fprintf(param0,"%s.%lu %ld ",acStack_100,tStack_168.tv_usec,param4);
  local_180 = auStack_40;
  uStack_178 = 0xffffff80ffffffc8;
  local_190 = (undefined1 *)register0x00000008;
  puStack_188 = (undefined1 *)register0x00000008;
  vfprintf(DAT_00412118,param_9,&local_190);
  iVar1 = fflush(DAT_00412118);
  return iVar1;
}


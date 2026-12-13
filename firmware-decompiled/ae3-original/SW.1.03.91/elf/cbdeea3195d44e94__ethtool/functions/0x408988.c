// 功能：功能未能确认；可见对 inet_ntop 的调用。
// rea decompile_all
// name: FUN_00408988
// address: 0x408988
// body: available
// range: 0x408988-0x408a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408988(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5,uint param_6)

{
  FILE *param0;
  int iVar1;
  char *param2;
  char *param3;
  char *param4;
  char *param5;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  char acStack_40 [16];
  char acStack_30 [16];
  char acStack_20 [16];
  char acStack_10 [16];
  
  param0 = stdout;
  local_50 = param_4;
  uStack_4c = param_3;
  local_48 = param_2;
  uStack_44 = param_1;
  param2 = inet_ntop(2,&uStack_44,acStack_40,0x10);
  param3 = inet_ntop(2,&local_48,acStack_30,0x10);
  param4 = inet_ntop(2,&uStack_4c,acStack_20,0x10);
  param5 = inet_ntop(2,&local_50,acStack_10,0x10);
  iVar1 = fprintf(param0,
                  "\tSrc IP addr: %s mask: %s\n\tDest IP addr: %s mask: %s\n\tTOS: 0x%x mask: 0x%x\n"
                  ,param2,param3,param4,param5,param_5 & 0xff,param_6 & 0xff);
  return iVar1;
}


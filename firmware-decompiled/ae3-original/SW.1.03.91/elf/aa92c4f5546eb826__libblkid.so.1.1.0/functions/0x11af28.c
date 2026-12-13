// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: FUN_0011af28
// address: 0x11af28
// body: available
// range: 0x11af28-0x11b04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b048 to 0x11e89c FUN_0011e89c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011af28(undefined8 param_1,int param_2,long param_3)

{
  FILE *param0;
  __pid_t param2;
  long lVar1;
  
  lVar1 = FUN_0010f304();
  param0 = _stderr;
  if ((DAT_00150b0c >> 9 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","PROBE");
    FUN_0011ae88("ext2_sb.compat = %08X:%08X:%08X",*(undefined4 *)(param_3 + 0x5c),
                 *(undefined4 *)(param_3 + 0x60),*(undefined4 *)(param_3 + 100));
  }
  if (*(char *)(param_3 + 0x78) != '\0') {
    FUN_0011eae0(param_1,param_3 + 0x78,0x10);
  }
  FUN_0011ef98(param_1,param_3 + 0x68);
  if ((*(uint *)(param_3 + 0x5c) >> 2 & 1) != 0) {
    FUN_0011ee9c(param_1,param_3 + 0xd0,"EXT_JOURNAL");
  }
  if (((param_2 != 2) && ((*(uint *)(lVar1 + 0xc) >> 6 & 1) != 0)) &&
     ((*(uint *)(param_3 + 0x60) & 0xffffffed) == 0)) {
    FUN_0011028c(param_1,"SEC_TYPE",&DAT_00138819,5);
  }
  FUN_0011e89c(param_1,&DAT_001389e9,*(undefined4 *)(param_3 + 0x4c),*(undefined2 *)(param_3 + 0x3e)
              );
  return;
}


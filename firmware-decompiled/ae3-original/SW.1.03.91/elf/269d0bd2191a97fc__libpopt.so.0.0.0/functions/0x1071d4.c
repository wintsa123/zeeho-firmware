// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: poptPrintHelp
// address: 0x1071d4
// body: available
// range: 0x1071d4-0x107283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107264 to 0x1022a0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void poptPrintHelp(long param_1,undefined8 param_2)

{
  undefined8 *__ptr;
  undefined8 uVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  __ptr = calloc(1,0x10);
  FUN_0010629c(param_1,param_2);
  pcVar2 = *(char **)(param_1 + 0x300);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "[OPTION...]";
  }
  FUN_00107914(param_2,&DAT_00107ee2,pcVar2);
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  uVar1 = FUN_001070cc(*(undefined8 *)(param_1 + 0x298));
  *__ptr = uVar1;
  uVar1 = FUN_001060ec(param_2);
  uVar3 = *(undefined8 *)(param_1 + 0x298);
  __ptr[1] = uVar1;
  FUN_00106b68(param_1,param_2,uVar3,__ptr,0);
  free(__ptr);
  return;
}


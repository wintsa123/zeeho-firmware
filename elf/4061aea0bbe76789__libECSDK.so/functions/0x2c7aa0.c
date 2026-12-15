// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: uninstall_app
// address: 0x2c7aa0
// body: available
// range: 0x2c7aa0-0x2c7b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c7af8 to 0x2c79b8 FUN_002c79b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* uninstall_app(transport_type, char*, int, char**) */

undefined8 uninstall_app(undefined4 param_1,undefined8 param_2,int param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_3 == 3) && (iVar1 = strcmp(*(char **)(param_4 + 8),"-k"), iVar1 == 0)) {
    printf("The -k option uninstalls the application while retaining the data/cache.\nAt the moment, there is no way to remove the remaining data.\nYou will have to reinstall the application with the same signature, and fully uninstall it.\nIf you truly wish to continue, execute \'adb shell pm uninstall -k %s\'\n"
           ,*(char **)(param_4 + 0x10));
    return 0xffffffff;
  }
  uVar2 = FUN_002c79b8(param_1,param_2,param_3,param_4);
  return uVar2;
}


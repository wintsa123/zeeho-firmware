// 功能：功能未能确认；可见对 Exception_throw、File_isDirectory 的调用。
// rea decompile_all
// name: Command_setDir
// address: 0x442ad4
// body: available
// range: 0x442ad4-0x442bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x442bc4 to 0x4400c8 File_removeTrailingSeparator (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Command_setDir(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    Exception_throw(&AssertException,"Command_setDir","src/system/Command.c",0x1a6,&DAT_0048ebbc);
  }
  if (param_2 != 0) {
    iVar1 = File_isDirectory(param_2);
    if (iVar1 == 0) {
      Exception_throw(&AssertException,"Command_setDir","src/system/Command.c",0x1a9,
                      "The new working directory \'%s\' is not a directory",param_2,0);
    }
    iVar1 = File_isExecutable(param_2);
    if (iVar1 == 0) {
      Exception_throw(&AssertException,"Command_setDir","src/system/Command.c",0x1ab,
                      "The new working directory \'%s\' is not accessible",param_2,0);
    }
  }
  Mem_free(*(undefined8 *)(param_1 + 0x28),"Command_setDir","src/system/Command.c",0x1ad);
  *(undefined8 *)(param_1 + 0x28) = 0;
  uVar2 = Str_dup(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  File_removeTrailingSeparator();
  return;
}


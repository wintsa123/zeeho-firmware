// 功能：功能未能确认；可见对 internal_error、siglongjmp 的调用。
// rea decompile_all
// name: FUN_00436af0
// address: 0x436af0
// body: available
// range: 0x436af0-0x436b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x436b60 to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00436af0(undefined8 param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  for (pcVar3 = DAT_004b0df0; *pcVar3 == ' ' || *pcVar3 == '\t'; pcVar3 = pcVar3 + 1) {
  }
  if (this_command_name == (undefined1 *)0x0) {
    pcVar2 = "";
    puVar1 = &DAT_00492f93;
  }
  else {
    pcVar2 = ": ";
    puVar1 = this_command_name;
  }
  if ((DAT_004b0df8 == (char *)0x0) || (pcVar4 = DAT_004b0df8, *DAT_004b0df8 == '\0')) {
    pcVar4 = "";
  }
  internal_error("%s%s%s: %s (error token is \"%s\")",puVar1,pcVar2,pcVar3,param_1,pcVar4);
                    /* WARNING: Subroutine does not return */
  siglongjmp((__jmp_buf_tag *)&DAT_004b0e00,1);
}


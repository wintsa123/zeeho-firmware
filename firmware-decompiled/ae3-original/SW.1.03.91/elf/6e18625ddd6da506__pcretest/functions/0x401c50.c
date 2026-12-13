// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00401c50
// address: 0x401c50
// body: available
// range: 0x401c50-0x401cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401ca0 to 0x401bd0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x401cd0 to 0x401a80 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00401c50(uint param_1,int param_2)

{
  int iVar1;
  char *__s;
  
  if (param_2 == 0) {
    printf("  Newline sequence is ");
  }
  if (param_1 == 10) {
    __s = "LF";
  }
  else if ((int)param_1 < 0xb) {
    if (param_1 == 0xfffffffe) {
      __s = "ANYCRLF";
    }
    else {
      if (param_1 != 0xffffffff) {
LAB_00401c8c:
        iVar1 = printf("a non-standard value: 0x%04x\n",param_1);
        return iVar1;
      }
      __s = "ANY";
    }
  }
  else if (param_1 == 0xd) {
    __s = "CR";
  }
  else {
    if (param_1 != 0xd0a) goto LAB_00401c8c;
    __s = "CRLF";
  }
  iVar1 = puts(__s);
  return iVar1;
}


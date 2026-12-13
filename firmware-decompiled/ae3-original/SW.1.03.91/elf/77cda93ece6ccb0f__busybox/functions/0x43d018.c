// 功能：功能未能确认；可见将 1 写入 DAT_00527bf8 的操作。
// rea decompile_all
// name: FUN_0043d018
// address: 0x43d018
// body: available
// range: 0x43d018-0x43d12b inclusive
// range: 0x43d130-0x43d1a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43d104 to 0x43c938 FUN_0043c938 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d174 to 0x43c7a8 FUN_0043c7a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d018(int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  
  if (DAT_00527bf8 != 0 && param_1 == 0) {
    return;
  }
  DAT_00527bf8 = 1;
  pcVar3 = (char *)FUN_0041a800(&DAT_004f3a88);
  lVar1 = DAT_00527bf0;
  if (pcVar3 == (char *)0x0 && param_2 == 0) {
    pcVar3 = "/etc/localtime";
  }
  else if (pcVar3 == (char *)0x0) {
    pcVar3 = "/etc/localtime";
    goto LAB_0043d09c;
  }
  if (*pcVar3 == '\0') {
    pcVar3 = "Universal";
LAB_0043d080:
    if (DAT_00527bf0 == 0) goto LAB_0043d09c;
  }
  else {
    if (*pcVar3 != ':') goto LAB_0043d080;
    pcVar3 = pcVar3 + 1;
    if (DAT_00527bf0 == 0) {
      if (pcVar3 != (char *)0x0) goto LAB_0043d09c;
LAB_0043d19c:
      pcVar3 = "/etc/localtime";
      goto LAB_0043d09c;
    }
    if (pcVar3 == (char *)0x0) goto LAB_0043d19c;
  }
  iVar2 = FUN_00400fc0(pcVar3,DAT_00527bf0);
  if (iVar2 == 0) {
    return;
  }
LAB_0043d09c:
  DAT_00527b78 = (undefined *)0x0;
  DAT_00527ba8 = (undefined *)0x0;
  FUN_00437fd0(lVar1);
  DAT_00527bf0 = FUN_00439e78(pcVar3);
  FUN_0043d560(pcVar3,0,0);
  if (DAT_00529f14 != 0) {
    return;
  }
  if ((*pcVar3 == '\0') || (iVar2 = FUN_00400fc0(pcVar3,"/etc/localtime"), iVar2 == 0)) {
    DAT_00527b80 = 0;
    DAT_00527ba0 = 0;
    DAT_00527bb0 = 0;
    DAT_00527bd0 = 0;
    DAT_00527b88 = 0;
    DAT_00527b90 = 0;
    DAT_00527bb8 = 0;
    DAT_00527bc0 = 0;
    DAT_00527b78 = &DAT_004f3a90;
    DAT_00527b98 = 0xffffffffffffffff;
    DAT_00527ba8 = &DAT_004f3a90;
    DAT_00527bc8 = 0xffffffffffffffff;
    FUN_0043c7a8();
    return;
  }
  FUN_0043c938(pcVar3);
  return;
}


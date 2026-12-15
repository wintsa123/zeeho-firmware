// 功能：功能未能确认；可见对 acmdDriverConfigure、acmdFormatSuggest 的调用。
// rea decompile_all
// name: DriverProc
// address: 0x10db08
// body: available
// range: 0x10db08-0x10db1b inclusive
// range: 0x10db20-0x10db43 inclusive
// range: 0x10db48-0x10db5b inclusive
// range: 0x10db60-0x10db67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10db3c to 0x102ae0 acmdFormatSuggest (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10db40 to 0x102880 acmdDriverConfigure (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10db64 to 0x102890 acmdStreamOpen (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DriverProc(undefined8 param_1,undefined4 param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  switch(param_2) {
  case 1:
  case 2:
    uVar1 = acmdDriverConfigure();
    return uVar1;
  case 3:
    uVar1 = acmdFormatSuggest(param_1,param_3);
    return uVar1;
  case 4:
    uVar1 = acmdStreamOpen(param_1,param_3);
    return uVar1;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x0010db58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)**(undefined8 **)(param_3 + 0x18))(param_3,param_4);
    return uVar1;
  default:
    return 0;
  }
}


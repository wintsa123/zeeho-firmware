// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00101c38
// address: 0x101c38
// body: available
// range: 0x101c38-0x101d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 631eb48205d68251b4fc7bc3b6585166779f8531a2304e83d47b525b38cfedec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101cf4 to 0x1018e0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00101c38(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  char *param1;
  
  param1 = " ";
  uVar2 = (uint)param_1;
  if ((param_1 & 1) != 0) {
    uVar1 = printf("%sINVALID"," ");
    param_1 = (ulong)uVar1;
    param1 = ",";
  }
  if ((uVar2 >> 3 & 1) != 0) {
    uVar1 = printf("%sNEW",param1);
    param_1 = (ulong)uVar1;
    param1 = ",";
  }
  if ((uVar2 >> 2 & 1) != 0) {
    uVar1 = printf("%sRELATED",param1);
    param_1 = (ulong)uVar1;
    param1 = ",";
  }
  if ((uVar2 >> 1 & 1) != 0) {
    uVar1 = printf("%sESTABLISHED",param1);
    param_1 = (ulong)uVar1;
    param1 = ",";
  }
  if ((uVar2 >> 8 & 1) != 0) {
    uVar1 = printf("%sUNTRACKED",param1);
    param_1 = (ulong)uVar1;
    param1 = ",";
  }
  if ((uVar2 >> 6 & 1) != 0) {
    uVar1 = printf("%sSNAT",param1);
    param_1 = (ulong)uVar1;
    param1 = ",";
  }
  if ((uVar2 >> 7 & 1) == 0) {
    return param_1;
  }
  uVar2 = printf("%sDNAT",param1);
  return (ulong)uVar2;
}


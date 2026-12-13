// 功能：功能未能确认；检查 param_2 与掩码 0x7f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004aa654
// address: 0x4aa654
// body: available
// range: 0x4aa654-0x4aa713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4aa6fc to 0x4aa5c4 FUN_004aa5c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004aa654(long param_1,ulong param_2,uint param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  
  uVar4 = (uint)param_2;
  uVar6 = uVar4 & 0x7f;
  if ((param_2 & 0x7f) == 0) {
    if (param_3 != 0) {
      return 0;
    }
    if ((param_2 & 0xff00) == 0) {
      pcVar5 = "Done";
    }
    else {
      pcVar5 = "Done(%d)";
    }
    uVar3 = FUN_004aa5c4(param_1,0x10,pcVar5);
    return uVar3;
  }
  if ((uVar4 & 0xff) == 0x7f) {
    uVar6 = (uint)(param_2 >> 8) & 0xff;
  }
  else {
    if (param_3 == 0) goto LAB_004aa690;
    param_3 = (uint)(uVar6 == 2 || uVar6 == 0xd);
  }
  if (param_3 != 0) {
    return 0;
  }
LAB_004aa690:
  uVar2 = FUN_0043a348(uVar6 & 0x7f);
  uVar6 = FUN_004aa5c4(param_1,0x20,uVar2);
  if ((uVar4 >> 7 & 1) != 0) {
    lVar1 = (long)(int)uVar6;
    uVar6 = uVar6 + 0xe;
    FUN_00401080(param_1 + lVar1," (core dumped)");
  }
  return (ulong)uVar6;
}


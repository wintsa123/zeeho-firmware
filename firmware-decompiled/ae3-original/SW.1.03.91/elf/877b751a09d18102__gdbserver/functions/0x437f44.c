// 功能：功能未能确认；可见对 strtol 的调用。
// rea decompile_all
// name: FUN_00437f44
// address: 0x437f44
// body: available
// range: 0x437f44-0x43806b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00437f44(long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  char *local_18;
  long local_10;
  int local_4;
  
  local_38 = param_1;
  local_10 = FUN_00430988();
  local_18 = (char *)(local_38 + 6);
  if (*(int *)(local_10 + 0x30) == 0) {
    local_4 = (int)DAT_004d0750;
  }
  else {
    lVar3 = strtol(local_18,(char **)0x0,0x10);
    local_4 = (int)lVar3;
  }
  if ((local_4 == 0) || (iVar2 = FUN_0043daa8(local_4), iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_0042e574(local_38);
  }
  else {
    *(undefined4 *)(local_10 + 0x518) = 2;
    *(undefined4 *)(local_10 + 0x520) = 9;
    FUN_00409e20(&local_30,local_4,0,0);
    *(undefined8 *)(local_10 + 0x538) = local_30;
    *(undefined8 *)(local_10 + 0x540) = uStack_28;
    *(undefined8 *)(local_10 + 0x548) = local_20;
    local_60 = *(undefined8 *)(local_10 + 0x538);
    uStack_58 = *(undefined8 *)(local_10 + 0x540);
    local_50 = *(undefined8 *)(local_10 + 0x548);
    FUN_00430ab4(&local_60);
    FUN_0042e538(local_38);
  }
  return bVar1;
}


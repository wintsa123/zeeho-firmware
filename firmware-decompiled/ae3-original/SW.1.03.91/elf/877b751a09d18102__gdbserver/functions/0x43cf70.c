// 功能：功能未能确认；通过 DAT_004d0e18 + 0x38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0043cf70
// address: 0x43cf70
// body: available
// range: 0x43cf70-0x43d0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043cf70(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_30 = *param_2;
  uStack_28 = param_2[1];
  local_20 = param_2[2];
  local_10 = param_2;
  local_8 = param_1;
  iVar3 = (**(code **)(DAT_004d0e18 + 0x38))(&local_30);
  if (iVar3 != 0) {
    if (((*(long *)*local_8 == 0) && (*(long *)(DAT_004d0e18 + 400) != 0)) &&
       (iVar3 = (**(code **)(DAT_004d0e18 + 400))(local_10), iVar3 != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      *(undefined8 **)*local_8 = local_10;
    }
    if (*(long *)local_8[1] == 0) {
      *(undefined8 **)local_8[1] = local_10;
    }
    if ((*(long *)local_8[2] == 0) && (cVar2 = FUN_00409e64(&DAT_004d0e20,local_10), cVar2 != '\0'))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      *(undefined8 **)local_8[2] = local_10;
    }
  }
  return;
}


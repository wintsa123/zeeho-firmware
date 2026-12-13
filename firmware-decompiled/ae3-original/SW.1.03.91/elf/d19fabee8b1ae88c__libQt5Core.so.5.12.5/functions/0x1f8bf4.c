// 功能：功能未能确认；检查条件 param_5 == 1。
// rea decompile_all
// name: FUN_001f8bf4
// address: 0x1f8bf4
// body: available
// range: 0x1f8bf4-0x1f8cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f8c18 to 0x1f7f78 FUN_001f7f78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001f8bf4(long param_1,undefined2 *param_2,int param_3,long param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 *puVar4;
  long lVar5;
  undefined1 *extraout_x8;
  long extraout_x8_00;
  long lVar6;
  long extraout_x9;
  undefined2 *extraout_x10;
  
  lVar6 = (long)param_3;
  if (param_5 == 1) {
    uVar3 = FUN_001f7f78(param_2,param_1,param_4,lVar6);
    return uVar3;
  }
  puVar4 = param_2 + lVar6;
  if (param_1 * 2 >> 1 <= lVar6) {
    puVar4 = param_2 + param_1;
  }
  lVar5 = param_4;
  if (puVar4 <= param_2) {
    if (param_2 + param_1 == param_2) {
      return (ulong)-(uint)(param_4 != param_4 + lVar6);
    }
    return 1;
  }
  do {
    uVar1 = FUN_001f7fc0(lVar5,*param_2);
    uVar1 = uVar1 & 0xffff;
    uVar2 = FUN_001f7fc0(*extraout_x8);
    uVar1 = uVar1 - (uVar2 & 0xffff);
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
    param_2 = param_2 + 1;
    lVar5 = extraout_x8_00 + 1;
  } while (param_2 < puVar4);
  if (extraout_x10 == param_2) {
    uVar3 = (ulong)-(uint)(extraout_x8_00 + 1 != param_4 + extraout_x9);
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


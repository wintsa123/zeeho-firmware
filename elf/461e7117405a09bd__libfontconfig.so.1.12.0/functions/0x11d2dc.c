// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0011d2dc
// address: 0x11d2dc
// body: available
// range: 0x11d2dc-0x11d3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d330 to 0x11d2b0 FUN_0011d2b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011d2dc(undefined4 param_1,double *param_2,double *param_3)

{
  int iVar1;
  ulong uVar2;
  
  switch(param_1) {
  case 0x16:
    if (*param_2 == *param_3) {
      return (ulong)(param_2[1] == param_3[1]);
    }
    break;
  case 0x17:
    if (*param_2 == *param_3) {
      return (ulong)(param_2[1] != param_3[1]);
    }
    return 1;
  case 0x18:
  case 0x19:
    uVar2 = FUN_0011d2b0(param_2);
    return uVar2;
  case 0x1a:
    iVar1 = FUN_0011d2b0(param_2);
    return (ulong)(iVar1 == 0);
  case 0x1b:
    return (ulong)(param_2[1] < *param_3);
  case 0x1c:
    return (ulong)(param_2[1] <= *param_3);
  case 0x1d:
    return (ulong)(param_3[1] < *param_2);
  case 0x1e:
    return (ulong)(param_3[1] <= *param_2);
  }
  return 0;
}


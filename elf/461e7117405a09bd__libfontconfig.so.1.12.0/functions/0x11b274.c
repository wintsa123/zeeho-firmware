// 功能：功能未能确认；可见对 SUB84、FcStrCmpIgnoreCase 的调用。
// rea decompile_all
// name: FcValueEqual
// address: 0x11b274
// body: available
// range: 0x11b274-0x11b34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b32c to 0x119cc4 FcMatrixEqual (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11b330 to 0x10e428 FcCharSetEqual (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11b33c to 0x116f34 FcLangSetEqual (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11b340 to 0x11d2b0 FUN_0011d2b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FcValueEqual(int param_1,double param_2,int param_3,double param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  
  if (param_1 == param_3) {
    switch(param_1) {
    case 0:
      return 1;
    case 1:
    case 4:
      bVar1 = SUB84(param_2,0) == SUB84(param_4,0);
      break;
    case 2:
      goto switchD_0011b2a8_caseD_2;
    case 3:
      iVar2 = FcStrCmpIgnoreCase();
      return (ulong)(iVar2 == 0);
    case 5:
      uVar3 = FcMatrixEqual();
      return uVar3;
    case 6:
      uVar3 = FcCharSetEqual();
      return uVar3;
    case 7:
      bVar1 = param_2 == param_4;
      break;
    case 8:
      uVar3 = FcLangSetEqual();
      return uVar3;
    case 9:
      uVar3 = FUN_0011d2b0();
      return uVar3;
    default:
      goto switchD_0011b2a8_default;
    }
    return (ulong)bVar1;
  }
  if (param_1 == 1) {
    param_2 = (double)SUB84(param_2,0);
    if (param_3 == 1) {
      param_1 = 2;
      goto LAB_0011b2d0;
    }
  }
  else {
    if (param_3 != 1) {
      return 0;
    }
LAB_0011b2d0:
    param_4 = (double)SUB84(param_4,0);
    param_3 = param_1;
  }
  if (param_3 == 2) {
switchD_0011b2a8_caseD_2:
    return (ulong)(param_2 == param_4);
  }
switchD_0011b2a8_default:
  return 0;
}


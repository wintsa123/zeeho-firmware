// 功能：功能未能确认；可见对 _nc_screen_of、wtouchln 的调用。
// rea decompile_all
// name: delwin
// address: 0x116944
// body: available
// range: 0x116944-0x1169fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1169a4 to 0x113ad0 _nc_freewin (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 delwin(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  bVar4 = true;
  for (plVar3 = (long *)_DAT_0014b348; plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    if ((long *)param_1 == plVar3 + 2) {
      bVar4 = false;
    }
    else if (((*(ushort *)((long)plVar3 + 0x1c) & 1) != 0) && (param_1 == plVar3[10])) {
      return 0xffffffff;
    }
  }
  if (bVar4) {
    return 0xffffffff;
  }
  lVar1 = _nc_screen_of();
  if ((*(ushort *)(param_1 + 0xc) & 1) == 0) {
    lVar1 = *(long *)(lVar1 + 0x80);
    if (lVar1 == 0) goto LAB_00116998;
    iVar5 = *(short *)(lVar1 + 4) + 1;
  }
  else {
    lVar1 = *(long *)(param_1 + 0x40);
    if (lVar1 == 0) {
      iVar5 = -1;
    }
    else {
      iVar5 = *(short *)(lVar1 + 4) + 1;
    }
  }
  wtouchln(lVar1,0,iVar5,1);
LAB_00116998:
  uVar2 = _nc_freewin(param_1);
  return uVar2;
}


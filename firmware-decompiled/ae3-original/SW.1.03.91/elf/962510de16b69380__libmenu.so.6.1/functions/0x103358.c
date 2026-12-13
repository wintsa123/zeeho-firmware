// 功能：功能未能确认；可见对 pos_menu_cursor、wmove 的调用。
// rea decompile_all
// name: _nc_New_TopRow_and_CurrentItem
// address: 0x103358
// body: available
// range: 0x103358-0x103573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103508 to 0x101e30 _nc_Show_Menu (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x103570 to 0x101fd0 pos_menu_cursor (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_New_TopRow_and_CurrentItem(long param_1,int param_2,long param_3)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  bool bVar4;
  long lVar5;
  
  if ((*(ushort *)(param_1 + 0xb4) & 1) == 0) {
    iVar1 = (int)*(short *)(param_1 + 4) - (int)*(short *)(param_1 + 8);
    if (iVar1 < 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (short)iVar1;
      if (param_2 < iVar1) {
        uVar3 = (short)param_2;
      }
    }
    *(undefined2 *)(param_1 + 0x68) = uVar3;
    *(long *)(param_1 + 0x60) = param_3;
    return;
  }
  if (*(long *)(param_1 + 0x60) == param_3) {
    bVar2 = false;
  }
  else {
    if (*(code **)(param_1 + 0x98) != (code *)0x0) {
      *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) | 2;
      (**(code **)(param_1 + 0x98))();
      *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) & 0xfffd;
    }
    bVar2 = true;
  }
  if (*(short *)(param_1 + 0x68) == param_2) {
    bVar4 = false;
  }
  else {
    if (*(code **)(param_1 + 0x88) != (code *)0x0) {
      *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) | 2;
      (**(code **)(param_1 + 0x88))(param_1);
      *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) & 0xfffd;
    }
    bVar4 = true;
  }
  lVar5 = *(long *)(param_1 + 0x60);
  iVar1 = (int)*(short *)(param_1 + 4) - (int)*(short *)(param_1 + 8);
  if (iVar1 < 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (short)iVar1;
    if (param_2 < iVar1) {
      uVar3 = (short)param_2;
    }
  }
  *(long *)(param_1 + 0x60) = param_3;
  *(undefined2 *)(param_1 + 0x68) = uVar3;
  if (bVar4) {
    if (*(code **)(param_1 + 0x80) != (code *)0x0) {
      *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) | 2;
      (**(code **)(param_1 + 0x80))(param_1);
      *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) & 0xfffd;
    }
    if (!bVar2) goto LAB_001034f4;
  }
  else if (!bVar2) {
    pos_menu_cursor(param_1);
    return;
  }
  if (*(long *)(param_1 + 0x60) != lVar5) {
    wmove(*(undefined8 *)(param_1 + 0x30),
          (int)*(short *)(param_1 + 0x1a) * (int)*(short *)(lVar5 + 0x36),
          ((int)*(short *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x18)) *
          (int)*(short *)(lVar5 + 0x38));
    _nc_Post_Item(param_1,lVar5);
    wmove(*(undefined8 *)(param_1 + 0x30),
          (int)*(short *)(param_1 + 0x1a) * (int)*(short *)(*(long *)(param_1 + 0x60) + 0x36),
          ((int)*(short *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x18)) *
          (int)*(short *)(*(long *)(param_1 + 0x60) + 0x38));
    _nc_Post_Item(param_1,*(undefined8 *)(param_1 + 0x60));
  }
  if (*(code **)(param_1 + 0x90) != (code *)0x0) {
    *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) | 2;
    (**(code **)(param_1 + 0x90))(param_1);
    *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) & 0xfffd;
  }
LAB_001034f4:
  _nc_Show_Menu(param_1);
  return;
}

